# Bài 1: Kiểm tra hai cây nhị phân có giống nhau không

## 1. Mô tả giải thuật chi tiết

Hàm `haiCayGiongNhau` so sánh hai cây bằng đệ quy. Hai cây giống nhau khi cả hai cùng rỗng, hoặc cả hai có nút với cùng giá trị và hai cặp cây con tương ứng cũng giống nhau. Nếu chỉ một cây rỗng hoặc giá trị nút khác nhau thì kết quả là khác nhau.

## 2. Cách nhập dữ liệu

Mỗi cây được nhập theo thứ tự tiền tự: nút gốc, cây con trái, cây con phải. Nhập `-1` để biểu diễn cây con rỗng. Không dùng `-1` làm giá trị của nút.

## 3. Mô tả dữ liệu kiểm thử

### Test Case 1: Hai cây giống nhau

* **Đầu vào:**
  ```text
  1 2 4 -1 -1 5 -1 -1 3 6 -1 -1 7 -1 -1
  1 2 4 -1 -1 5 -1 -1 3 6 -1 -1 7 -1 -1
  ```
* **Đầu ra:** `Hai cay giong nhau.`

### Test Case 2: Hai cây khác nhau

* **Đầu vào:**
  ```text
  1 2 -1 -1 -1
  1 3 -1 -1 -1
  ```
* **Đầu ra:** `Hai cay khac nhau.`
