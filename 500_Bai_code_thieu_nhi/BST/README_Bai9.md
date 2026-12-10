# Bài 9: Tìm phần tử nhỏ thứ k và lớn thứ k trong BST

## 1. Mô tả giải thuật chi tiết

Chương trình đếm số nút, cấp phát một mảng vừa đủ rồi lưu các khóa theo thứ tự inorder. Trong mảng đã sắp xếp, phần tử ở vị trí `k - 1` là phần tử nhỏ thứ k; phần tử ở vị trí `n - k` là phần tử lớn thứ k.

## 2. Cách nhập dữ liệu

Nhập số lượng khóa `n`, tiếp theo là `n` khóa để tạo cây, rồi nhập vị trí `k` bắt đầu từ 1. Khóa trùng chỉ tính một lần.

## 3. Mô tả dữ liệu kiểm thử

### Test Case 1: Tìm phần tử thứ hai từ hai đầu

* **Đầu vào:**
  ```text
  7
  50 30 20 40 70 60 80
  2
  ```
* **Đầu ra:**
  ```text
  Phan tu thu 2 nho nhat: 30
  Phan tu thu 2 lon nhat: 70
  ```

### Test Case 2: k nằm ngoài phạm vi

* **Đầu vào:**
  ```text
  3
  8 4 12
  4
  ```
* **Đầu ra:** `k nam ngoai khoang hop le.`
