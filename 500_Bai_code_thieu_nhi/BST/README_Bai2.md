# Bài 2: Tìm khóa trong cây BST

## 1. Mô tả giải thuật chi tiết

Bắt đầu từ gốc, chương trình so sánh khóa cần tìm với giá trị nút hiện tại. Nếu nhỏ hơn thì đi sang trái, nếu lớn hơn thì đi sang phải; nếu bằng nhau thì tìm thấy khóa. Cách tìm kiếm này tận dụng thứ tự của BST.

## 2. Cách nhập dữ liệu

Nhập số lượng khóa `n`, tiếp theo là `n` khóa để tạo cây, rồi nhập khóa cần tìm. Khóa trùng khi tạo cây được bỏ qua.

## 3. Mô tả dữ liệu kiểm thử

### Test Case 1: Tìm thấy khóa

* **Đầu vào:**
  ```text
  7
  50 30 20 40 70 60 80
  60
  ```
* **Đầu ra:** `Tim thay khoa 60 trong BST.`

### Test Case 2: Không tìm thấy khóa

* **Đầu vào:**
  ```text
  3
  8 4 12
  7
  ```
* **Đầu ra:** `Khong tim thay khoa 7 trong BST.`
