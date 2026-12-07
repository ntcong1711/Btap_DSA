# Bài 8: Tìm tổ tiên chung thấp nhất trong BST

## 1. Mô tả giải thuật chi tiết

Trước tiên, chương trình kiểm tra hai khóa có tồn tại trong cây không. Từ gốc, nếu cả hai khóa nhỏ hơn nút hiện tại thì đi trái; nếu cả hai lớn hơn thì đi phải. Nút đầu tiên không nằm hoàn toàn về một phía là tổ tiên chung thấp nhất.

## 2. Cách nhập dữ liệu

Nhập số lượng khóa `n`, tiếp theo là `n` khóa để tạo cây, rồi nhập hai khóa cần tìm LCA.

## 3. Mô tả dữ liệu kiểm thử

### Test Case 1: Hai khóa cùng nằm trong cây con trái

* **Đầu vào:**
  ```text
  7
  50 30 20 40 70 60 80
  20 40
  ```
* **Đầu ra:** `LCA cua 20 va 40 la 30.`

### Test Case 2: Có một khóa không tồn tại

* **Đầu vào:**
  ```text
  3
  8 4 12
  4 7
  ```
* **Đầu ra:** `Ca hai khoa phai ton tai trong BST.`
