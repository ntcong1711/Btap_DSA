# Bài 2: Tính chiều cao cây nhị phân

## 1. Mô tả giải thuật chi tiết

Hàm `chieuCao` trả về `0` với cây rỗng. Với cây có nút, chiều cao bằng `1` cộng với chiều cao lớn hơn trong hai cây con trái và phải. Cách tính dùng đệ quy.

## 2. Cách nhập dữ liệu

Nhập cây theo thứ tự tiền tự: nút gốc, cây con trái, cây con phải. Nhập `-1` cho cây con rỗng; không dùng `-1` làm giá trị của nút.

## 3. Mô tả dữ liệu kiểm thử

### Test Case 1: Cây có ba mức

* **Đầu vào:**
  ```text
  1 2 4 -1 -1 5 -1 -1 3 6 -1 -1 7 -1 -1
  ```
* **Đầu ra:** `Chieu cao cua cay la: 3`

### Test Case 2: Cây rỗng

* **Đầu vào:** `-1`
* **Đầu ra:** `Chieu cao cua cay la: 0`
