# Bài 8: Duyệt cây theo hình xoắn ốc

## 1. Mô tả giải thuật chi tiết

Chương trình duyệt từng mức bằng hàng đợi. Các nút trong một mức được lưu tạm để in theo chiều ngược với mức trước đó. Mức ngay dưới gốc được in từ phải sang trái, mức kế tiếp từ trái sang phải, rồi tiếp tục luân phiên.

## 2. Cách nhập dữ liệu

Nhập cây theo thứ tự tiền tự: nút gốc, cây con trái, cây con phải. Nhập `-1` cho cây con rỗng; không dùng `-1` làm giá trị của nút.

## 3. Mô tả dữ liệu kiểm thử

### Test Case 1: Cây có ba mức

* **Đầu vào:**
  ```text
  1 2 4 -1 -1 5 -1 -1 3 6 -1 -1 7 -1 -1
  ```
* **Đầu ra:** `Duyet xoan oc: 1 3 2 4 5 6 7`

### Test Case 2: Cây rỗng

* **Đầu vào:** `-1`
* **Đầu ra:** Không có giá trị nút nào được in.
