# Bài 3: Cài đặt danh sách liên kết - Phần 2

## 1. Mô tả giải thuật chi tiết

Chương trình duyệt danh sách để tìm vị trí đầu tiên của khóa cần tìm. Khi xóa, nó bỏ qua các nút đầu có giá trị bằng khóa, rồi duyệt phần còn lại và tháo mọi nút khớp khỏi danh sách.

## 2. Cách nhập dữ liệu

Nhập số lượng nút `n`, tiếp theo là `n` giá trị, rồi nhập khóa cần tìm và xóa. Vị trí bắt đầu từ 0.

## 3. Mô tả dữ liệu kiểm thử

### Test Case 1: Tìm và xóa các nút trùng khóa

* **Đầu vào:**
  ```text
  6
  4 2 4 3 4 5
  4
  ```
* **Đầu ra:**
  ```text
  Tim thay 4 tai vi tri 0.
  Danh sach sau khi xoa khoa: 2 3 5
  ```

### Test Case 2: Khóa không có trong danh sách

* **Đầu vào:**
  ```text
  3
  1 2 3
  8
  ```
* **Đầu ra:** Báo không tìm thấy `8`; danh sách giữ nguyên.
