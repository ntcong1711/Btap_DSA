# Bài 7: Tìm inorder predecessor trong BST

## 1. Mô tả giải thuật chi tiết

Chương trình tìm khóa lớn nhất nhỏ hơn khóa đã cho. Nếu khóa tại nút hiện tại nhỏ hơn khóa cần tìm, nút đó là một ứng viên và chương trình tiếp tục sang phải để tìm ứng viên lớn hơn. Nếu không, chương trình đi sang trái.

## 2. Cách nhập dữ liệu

Nhập số lượng khóa `n`, tiếp theo là `n` khóa để tạo cây, rồi nhập khóa cần tìm predecessor.

## 3. Mô tả dữ liệu kiểm thử

### Test Case 1: Có predecessor

* **Đầu vào:**
  ```text
  7
  50 30 20 40 70 60 80
  65
  ```
* **Đầu ra:** `Inorder predecessor cua 65 la 60.`

### Test Case 2: Không có predecessor

* **Đầu vào:**
  ```text
  3
  8 4 12
  2
  ```
* **Đầu ra:** `Khong co inorder predecessor cho 2.`
