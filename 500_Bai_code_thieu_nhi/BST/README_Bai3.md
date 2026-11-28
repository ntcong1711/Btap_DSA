# Bài 3: Xóa khóa khỏi cây BST

## 1. Mô tả giải thuật chi tiết

Chương trình tìm nút cần xóa. Nếu nút có tối đa một con thì nối cây cha trực tiếp với cây con đó. Nếu nút có hai con, thay giá trị bằng khóa nhỏ nhất ở cây con phải rồi xóa nút kế tiếp này.

## 2. Cách nhập dữ liệu

Nhập số lượng khóa `n`, tiếp theo là `n` khóa để tạo cây, rồi nhập khóa cần xóa. Khóa không có trong cây thì cây không đổi.

## 3. Mô tả dữ liệu kiểm thử

### Test Case 1: Xóa nút có hai con

* **Đầu vào:**
  ```text
  7
  50 30 20 40 70 60 80
  50
  ```
* **Đầu ra:** `BST sau khi xoa (inorder): 20 30 40 60 70 80`

### Test Case 2: Xóa khóa không tồn tại

* **Đầu vào:**
  ```text
  3
  8 4 12
  7
  ```
* **Đầu ra:** `BST sau khi xoa (inorder): 4 8 12`
