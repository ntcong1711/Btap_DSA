# Bài 6: Xóa danh sách liên kết

## 1. Mô tả giải thuật chi tiết

Hàm `xoaDanhSach` lặp từ đầu danh sách: lưu nút tiếp theo, giải phóng nút hiện tại và cập nhật con trỏ đầu. Khi kết thúc, con trỏ đầu là `NULL`.

## 2. Cách nhập dữ liệu

Nhập số lượng nút `n`, sau đó nhập `n` số nguyên.

## 3. Mô tả dữ liệu kiểm thử

### Test Case 1: Xóa danh sách có nút

* **Đầu vào:**
  ```text
  3
  1 2 3
  ```
* **Đầu ra:** `Da xoa danh sach; con tro dau hien la NULL.`

### Test Case 2: Xóa danh sách rỗng

* **Đầu vào:** `0`
* **Đầu ra:** Con trỏ đầu vẫn là `NULL`.
