# Bài 9: Duyệt cây theo mức từ dưới lên

## 1. Mô tả giải thuật chi tiết

Chương trình duyệt cây theo chiều rộng và lưu vị trí bắt đầu cùng số nút của từng mức. Sau đó, chương trình in các mức theo thứ tự ngược, nhưng vẫn giữ thứ tự từ trái sang phải bên trong mỗi mức.

## 2. Cách nhập dữ liệu

Nhập cây theo thứ tự tiền tự: nút gốc, cây con trái, cây con phải. Nhập `-1` cho cây con rỗng; không dùng `-1` làm giá trị của nút.

## 3. Mô tả dữ liệu kiểm thử

### Test Case 1: Cây có ba mức

* **Đầu vào:**
  ```text
  1 2 4 -1 -1 5 -1 -1 3 6 -1 -1 7 -1 -1
  ```
* **Đầu ra:** `Duyet level order nguoc: 4 5 6 7 2 3 1`

### Test Case 2: Cây rỗng

* **Đầu vào:** `-1`
* **Đầu ra:** Không có giá trị nút nào được in.
