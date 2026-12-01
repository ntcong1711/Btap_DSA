# Bài 4: Tạo BST cân bằng từ các khóa

## 1. Mô tả giải thuật chi tiết

Chương trình sắp xếp danh sách khóa, bỏ các giá trị trùng, rồi chọn phần tử ở giữa làm gốc. Quy trình được lặp lại đệ quy cho nửa trái và nửa phải, tạo thành cây cân bằng theo số lượng nút ở hai phía.

## 2. Cách nhập dữ liệu

Nhập số lượng khóa `n`, sau đó nhập `n` số nguyên. Khóa trùng chỉ được giữ một lần.

## 3. Mô tả dữ liệu kiểm thử

### Test Case 1: Tạo cây cân bằng từ các khóa chưa sắp xếp

* **Đầu vào:**
  ```text
  7
  7 3 9 1 5 8 10
  ```
* **Đầu ra:** `Cac khoa cua BST can bang (inorder): 1 3 5 7 8 9 10`

### Test Case 2: Danh sách rỗng

* **Đầu vào:** `0`
* **Đầu ra:** Không có khóa nào được in.
