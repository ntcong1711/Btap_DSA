# Bài 10: Tìm floor và ceil trong BST

## 1. Mô tả giải thuật chi tiết

Floor là khóa lớn nhất không vượt quá giá trị cần tìm; ceil là khóa nhỏ nhất không nhỏ hơn giá trị đó. Khi đi qua từng nút, chương trình cập nhật ứng viên phù hợp rồi tiếp tục sang nhánh có thể chứa kết quả tốt hơn.

## 2. Cách nhập dữ liệu

Nhập số lượng khóa `n`, tiếp theo là `n` khóa để tạo cây, rồi nhập giá trị cần tìm floor và ceil.

## 3. Mô tả dữ liệu kiểm thử

### Test Case 1: Có cả floor và ceil

* **Đầu vào:**
  ```text
  7
  50 30 20 40 70 60 80
  65
  ```
* **Đầu ra:**
  ```text
  Floor cua 65 la 60.
  Ceil cua 65 la 70.
  ```

### Test Case 2: Giá trị nhỏ hơn mọi khóa

* **Đầu vào:**
  ```text
  3
  8 4 12
  2
  ```
* **Đầu ra:**
  ```text
  Khong co floor cho 2.
  Ceil cua 2 la 4.
  ```
