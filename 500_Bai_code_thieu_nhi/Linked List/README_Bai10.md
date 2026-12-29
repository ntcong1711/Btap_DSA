# Bài 10: Tách danh sách thành hai nửa trước và sau

## 1. Mô tả giải thuật chi tiết

Hai con trỏ nhanh và chậm đi qua danh sách. Khi con trỏ nhanh đi hai bước, con trỏ chậm đi một bước. Khi con trỏ nhanh đến cuối, con trỏ chậm đứng ở cuối nửa trước; chương trình ngắt liên kết tại đó. Nếu số nút lẻ, nửa trước có nhiều hơn nửa sau một nút.

## 2. Cách nhập dữ liệu

Nhập số lượng nút `n`, sau đó nhập `n` số nguyên.

## 3. Mô tả dữ liệu kiểm thử

### Test Case 1: Tách danh sách có số nút chẵn

* **Đầu vào:**
  ```text
  6
  1 2 3 4 5 6
  ```
* **Đầu ra:**
  ```text
  Nua truoc: 1 2 3
  Nua sau: 4 5 6
  ```

### Test Case 2: Tách danh sách có số nút lẻ

* **Đầu vào:**
  ```text
  5
  1 2 3 4 5
  ```
* **Đầu ra:** Nửa trước là `1 2 3`; nửa sau là `4 5`.
