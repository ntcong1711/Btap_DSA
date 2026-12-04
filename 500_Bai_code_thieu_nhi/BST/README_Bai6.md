# Bài 6: So sánh hai dãy có tạo cùng BST không

## 1. Mô tả giải thuật chi tiết

Chương trình không dựng các nút cây. Với mỗi khoảng giá trị, nó tìm khóa đầu tiên thuộc khoảng trong từng dãy. Hai khóa này phải giống nhau để làm gốc của nhánh; sau đó kiểm tra đệ quy các khoảng bên trái và bên phải. Cách làm này so sánh cấu trúc BST được tạo bởi hai dãy.

## 2. Cách nhập dữ liệu

Nhập `n`, rồi nhập `n` khóa cho dãy thứ nhất và `n` khóa cho dãy thứ hai. Các khóa trong mỗi dãy cần phân biệt; khóa trùng được xem như không tạo thêm nút.

## 3. Mô tả dữ liệu kiểm thử

### Test Case 1: Hai dãy tạo cùng một BST

* **Đầu vào:**
  ```text
  5
  5 1 10 7 12
  5 1 7 10 12
  ```
* **Đầu ra:** `Hai day tao cung mot BST.`

### Test Case 2: Hai dãy tạo BST khác nhau

* **Đầu vào:**
  ```text
  5
  5 1 10 7 12
  5 10 1 7 12
  ```
* **Đầu ra:** `Hai day tao hai BST khac nhau.`
