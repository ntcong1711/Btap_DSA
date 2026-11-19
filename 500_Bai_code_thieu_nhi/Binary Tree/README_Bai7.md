# Bài 7: Duyệt cây theo từng mức

## 1. Mô tả giải thuật chi tiết

Hàm `duyetLevelOrder` dùng hàng đợi để duyệt theo chiều rộng. Mỗi lần lấy một nút ra khỏi hàng đợi, chương trình in nút đó rồi lần lượt đưa các con trái và phải vào hàng đợi.

## 2. Cách nhập dữ liệu

Nhập cây theo thứ tự tiền tự: nút gốc, cây con trái, cây con phải. Nhập `-1` cho cây con rỗng; không dùng `-1` làm giá trị của nút.

## 3. Mô tả dữ liệu kiểm thử

### Test Case 1: Cây có ba mức

* **Đầu vào:**
  ```text
  1 2 4 -1 -1 5 -1 -1 3 6 -1 -1 7 -1 -1
  ```
* **Đầu ra:** `Duyet level order: 1 2 3 4 5 6 7`

### Test Case 2: Cây rỗng

* **Đầu vào:** `-1`
* **Đầu ra:** Không có giá trị nút nào được in.
