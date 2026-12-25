# Bài 7: Thao tác pop trên danh sách liên kết

## 1. Mô tả giải thuật chi tiết

Hàm `layDau` lấy giá trị nút đầu, cập nhật đầu danh sách sang nút kế tiếp, rồi giải phóng nút vừa lấy. Nếu danh sách rỗng, hàm báo không có nút để lấy.

## 2. Cách nhập dữ liệu

Nhập số lượng nút và các giá trị, rồi nhập số lần muốn lấy nút đầu.

## 3. Mô tả dữ liệu kiểm thử

### Test Case 1: Lấy hai nút đầu

* **Đầu vào:**
  ```text
  4
  10 20 30 40
  2
  ```
* **Đầu ra:**
  ```text
  Da lay: 10
  Da lay: 20
  Danh sach con lai: 30 40
  ```

### Test Case 2: Lấy từ danh sách rỗng

* **Đầu vào:**
  ```text
  0
  1
  ```
* **Đầu ra:** Báo danh sách rỗng, không truy cập nút không hợp lệ.
