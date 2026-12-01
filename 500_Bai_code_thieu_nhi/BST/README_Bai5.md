# Bài 5: Kiểm tra cây nhị phân có phải BST không

## 1. Mô tả giải thuật chi tiết

Mỗi nút phải nằm trong một khoảng giá trị hợp lệ. Khi đi sang trái, giới hạn trên trở thành giá trị nút hiện tại; khi đi sang phải, giới hạn dưới trở thành giá trị nút hiện tại. Chương trình kiểm tra đệ quy toàn bộ cây theo các giới hạn này.

## 2. Cách nhập dữ liệu

Nhập cây theo thứ tự tiền tự: nút gốc, cây con trái, cây con phải. Nhập `-1` cho cây con rỗng; do đó không dùng `-1` làm giá trị nút.

## 3. Mô tả dữ liệu kiểm thử

### Test Case 1: Cây là BST

* **Đầu vào:**
  ```text
  10 5 2 -1 -1 8 -1 -1 15 -1 -1
  ```
* **Đầu ra:** `Cay la BST.`

### Test Case 2: Nút nằm sai nhánh

* **Đầu vào:**
  ```text
  10 5 -1 12 -1 -1 -1
  ```
* **Đầu ra:** `Cay khong phai la BST.`
