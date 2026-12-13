# Bài 2: Cài đặt danh sách liên kết - Phần 1

## 1. Mô tả giải thuật chi tiết

Hàm `chenDau` cấp phát nút rồi nối nút đó trước đầu danh sách. Hàm `chenCuoi` duyệt đến cuối danh sách và nối nút mới vào sau nút cuối.

## 2. Cách nhập dữ liệu

Nhập số lượng nút cần chèn đầu, các giá trị của chúng; tiếp theo nhập số lượng nút cần chèn cuối và các giá trị.

## 3. Mô tả dữ liệu kiểm thử

### Test Case 1: Chèn ở hai đầu danh sách

* **Đầu vào:**
  ```text
  3
  3 2 1
  2
  4 5
  ```
* **Đầu ra:** `Danh sach sau khi chen: 1 2 3 4 5`

### Test Case 2: Không chèn nút nào

* **Đầu vào:**
  ```text
  0
  0
  ```
* **Đầu ra:** Danh sách rỗng.
