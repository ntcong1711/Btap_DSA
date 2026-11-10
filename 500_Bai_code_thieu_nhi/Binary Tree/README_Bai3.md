# Bài 3: Xóa cây nhị phân

## 1. Mô tả giải thuật chi tiết

Hàm `xoaCay` đi xuống xóa cây con trái, cây con phải rồi mới giải phóng nút hiện tại. Cách làm này bảo đảm địa chỉ của các nút con vẫn còn dùng được khi cần giải phóng chúng.

## 2. Cách nhập dữ liệu

Nhập cây theo thứ tự tiền tự: nút gốc, cây con trái, cây con phải. Nhập `-1` cho cây con rỗng; không dùng `-1` làm giá trị của nút.

## 3. Mô tả dữ liệu kiểm thử

### Test Case 1: Xóa cây có nhiều nút

* **Đầu vào:**
  ```text
  1 2 4 -1 -1 5 -1 -1 3 6 -1 -1 7 -1 -1
  ```
* **Đầu ra:** `Da xoa cay.`

### Test Case 2: Xóa cây rỗng

* **Đầu vào:** `-1`
* **Đầu ra:** `Da xoa cay.`
