import json
import secrets
import subprocess
import sys
import time
from datetime import datetime, timedelta
from pathlib import Path
from zoneinfo import ZoneInfo


ROOT = Path(__file__).resolve().parents[2]
QUEUE_PATH = Path(".github/binary-tree-queue.json")
WORKFLOW_PATH = Path(".github/workflows/binary-tree-commit.yml")
SCRIPT_PATH = Path(".github/scripts/publish_binary_tree_item.py")
TIMEZONE = ZoneInfo("Asia/Ho_Chi_Minh")
TARGET_PREFIXES = {
    Path("500_Bai_code_thieu_nhi/Binary Tree"),
    Path("500_Bai_code_thieu_nhi/BST"),
    Path("500_Bai_code_thieu_nhi/Linked List"),
}


def git(*arguments):
    try:
        return subprocess.run(
            ["git", *arguments],
            cwd=ROOT,
            check=True,
            text=True,
            capture_output=True,
        ).stdout.strip()
    except subprocess.CalledProcessError as loi:
        thong_bao = loi.stderr.strip() or str(loi)
        raise RuntimeError(thong_bao) from loi


def commit_time():
    commit_timestamp = git("log", "-1", "--format=%cI", "--", str(QUEUE_PATH))
    if not commit_timestamp:
        raise RuntimeError("Khong tim thay commit khoi tao hang doi.")
    return datetime.fromisoformat(commit_timestamp)


def valid_target(relative_path):
    duong_dan = Path(relative_path)
    if duong_dan.is_absolute() or ".." in duong_dan.parts:
        return False
    if duong_dan.parent not in TARGET_PREFIXES:
        return False
    ten_tap_tin = duong_dan.name
    if ten_tap_tin.startswith("Bai") and ten_tap_tin.endswith(".c"):
        return ten_tap_tin[3:-2].isdigit() and 1 <= int(ten_tap_tin[3:-2]) <= 10
    if ten_tap_tin.startswith("README_Bai") and ten_tap_tin.endswith(".md"):
        return ten_tap_tin[10:-3].isdigit() and 1 <= int(ten_tap_tin[10:-3]) <= 10
    return False


def choose_batch_size(file_count):
    if file_count < 1:
        raise ValueError("Hang doi phai co it nhat mot tap tin.")
    if file_count == 1:
        return 1
    if file_count <= 5:
        return file_count

    batch_size = 2 + secrets.randbelow(4)
    if file_count - batch_size == 1:
        batch_size -= 1
    return batch_size


def publish_next(wait_until_due=False):
    bay_gio = datetime.now(TIMEZONE)
    with (ROOT / QUEUE_PATH).open(encoding="utf-8") as tep_hang_doi:
        hang_doi = json.load(tep_hang_doi)
    cac_tap_tin = hang_doi["files"]
    if not cac_tap_tin:
        print("Hang doi da het.")
        return

    gio_commit_tiep = hang_doi.get("next_commit_at")
    if gio_commit_tiep is None:
        gio_commit_tiep = commit_time() + timedelta(minutes=15)
    else:
        gio_commit_tiep = datetime.fromisoformat(gio_commit_tiep)
    while bay_gio < gio_commit_tiep:
        if not wait_until_due:
            print(f"Chua den gio commit tiep theo: {gio_commit_tiep.isoformat()}.")
            return
        giay_con_lai = (gio_commit_tiep - bay_gio).total_seconds()
        print(f"Cho den gio commit tiep theo: {gio_commit_tiep.isoformat()}.")
        time.sleep(min(60, max(1, giay_con_lai)))
        bay_gio = datetime.now(TIMEZONE)

    soTapTinTrongDot = choose_batch_size(len(cac_tap_tin))

    loTapTin = cac_tap_tin[:soTapTinTrongDot]
    del cac_tap_tin[:soTapTinTrongDot]
    cacDuongDan = []
    for tap_tin in loTapTin:
        duong_dan = tap_tin["path"]
        if not valid_target(duong_dan):
            raise ValueError(f"Duong dan tap tin khong hop le: {duong_dan}")

        duong_dan_day_du = ROOT / duong_dan
        if duong_dan_day_du.exists():
            raise FileExistsError(f"Tap tin da ton tai, khong ghi de: {duong_dan}")
        duong_dan_day_du.parent.mkdir(parents=True, exist_ok=True)
        duong_dan_day_du.write_text(tap_tin["content"], encoding="utf-8")
        cacDuongDan.append(duong_dan)

    if cac_tap_tin:
        hang_doi["next_commit_at"] = (
            bay_gio + timedelta(minutes=15)
        ).isoformat()
        (ROOT / QUEUE_PATH).write_text(
            json.dumps(hang_doi, ensure_ascii=False, indent=2) + "\n",
            encoding="utf-8",
        )
    else:
        (ROOT / QUEUE_PATH).unlink()
        (ROOT / WORKFLOW_PATH).unlink()
        (ROOT / SCRIPT_PATH).unlink()

    git("add", "--", *cacDuongDan)
    if cac_tap_tin:
        git("add", "--", str(QUEUE_PATH))
    else:
        git("add", "-u", "--", ".github")

    git("config", "user.name", "github-actions[bot]")
    git("config", "user.email", "41898282+github-actions[bot]@users.noreply.github.com")
    thongDiepCommit = (
        "Update"
        if any(Path(duong_dan).suffix == ".c" for duong_dan in cacDuongDan)
        else f"Add queued files: {', '.join(Path(duong_dan).name for duong_dan in cacDuongDan)}"
    )
    git(
        "commit",
        "-m", thongDiepCommit,
        "-m",
        "Co-authored-by: copilot-swe-agent[bot] <198982749+Copilot@users.noreply.github.com>",
    )
    git("pull", "--rebase", "origin", "master")
    git("push", "origin", "HEAD:master")
    print(f"Da commit {len(cacDuongDan)} tap tin: {', '.join(cacDuongDan)}.")


if __name__ == "__main__":
    try:
        if len(sys.argv) > 2 or (len(sys.argv) == 2 and sys.argv[1] != "--wait"):
            raise ValueError("Tham so hop le duy nhat la --wait.")
        publish_next(wait_until_due=sys.argv[1:] == ["--wait"])
    except (OSError, ValueError, RuntimeError, KeyError) as loi:
        print(f"Loi khi cap nhat hang doi: {loi}", file=sys.stderr)
        raise
