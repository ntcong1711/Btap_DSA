# Bài 8: Chèn vào đúng vị trí trong danh sách đã sắp xếp

## 1. Mô tả giải thuật chi tiết

Hàm `chenThuTu` đi qua các nút có giá trị nhỏ hơn hoặc bằng khóa mới. Nó chèn nút mới trước nút đầu tiên lớn hơn khóa đó, hoặc nối vào cuối nếu không có nút lớn hơn.

## 2. Cách nhập dữ liệu

Nhập số lượng khóa của danh sách đã sắp xếp, các khóa theo thứ tự tăng dần, rồi nhập khóa mới.

## 3. Mô tả dữ liệu kiểm thử

### Test Case 1: Chèn vào giữa

* **Đầu vào:**
  ```text
  4
  1 3 5 7
  4
  ```
* **Đầu ra:** `Danh sach sau khi chen dung thu tu: 1 3 4 5 7`

### Test Case 2: Chèn khóa trùng

* **Đầu vào:**
  ```text
  3
  2 4 4
  4
  ```
* **Đầu ra:** `Danh sach sau khi chen dung thu tu: 2 4 4 4`
