# Bài 1: Chèn khóa vào cây BST

## 1. Mô tả giải thuật chi tiết

Chương trình lần lượt đọc các khóa và chèn vào cây. Khóa nhỏ hơn nút hiện tại đi sang trái, khóa lớn hơn đi sang phải. Khóa trùng được bỏ qua. Duyệt inorder sau khi chèn để kiểm tra các khóa trong cây.

## 2. Cách nhập dữ liệu

Nhập số lượng khóa `n`, sau đó nhập `n` số nguyên. Có thể dùng số âm làm khóa; khóa trùng không tạo thêm nút.

## 3. Mô tả dữ liệu kiểm thử

### Test Case 1: Chèn nhiều khóa

* **Đầu vào:**
  ```text
  7
  50 30 20 40 70 60 80
  ```
* **Đầu ra:** `Cac khoa sau khi chen (inorder): 20 30 40 50 60 70 80`

### Test Case 2: Khóa trùng

* **Đầu vào:**
  ```text
  4
  5 3 5 8
  ```
* **Đầu ra:** `Cac khoa sau khi chen (inorder): 3 5 8`
