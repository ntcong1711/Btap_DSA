# Bài 6: Duyệt cây theo thứ tự postorder

## 1. Mô tả giải thuật chi tiết

Hàm `duyetPostorder` duyệt cây con trái, duyệt cây con phải rồi mới in giá trị nút hiện tại. Đây là cách duyệt đệ quy.

## 2. Cách nhập dữ liệu

Nhập cây theo thứ tự tiền tự: nút gốc, cây con trái, cây con phải. Nhập `-1` cho cây con rỗng; không dùng `-1` làm giá trị của nút.

## 3. Mô tả dữ liệu kiểm thử

### Test Case 1: Cây có ba mức

* **Đầu vào:**
  ```text
  1 2 4 -1 -1 5 -1 -1 3 6 -1 -1 7 -1 -1
  ```
* **Đầu ra:** `Duyet postorder: 4 5 2 6 7 3 1`

### Test Case 2: Cây rỗng

* **Đầu vào:** `-1`
* **Đầu ra:** Không có giá trị nút nào được in.
