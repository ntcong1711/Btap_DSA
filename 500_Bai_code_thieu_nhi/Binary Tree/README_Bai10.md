# Bài 10: In các nút theo thứ tự đặc biệt

## 1. Mô tả giải thuật chi tiết

Chương trình duyệt từng mức bằng hàng đợi. Các nút của mỗi mức được lưu tạm, rồi in xen kẽ từ hai đầu vào giữa: nút ngoài cùng bên trái, nút ngoài cùng bên phải, tiếp tục với các nút ở phía trong. Mức tiếp theo cũng được xử lý theo cách đó.

## 2. Cách nhập dữ liệu

Nhập cây theo thứ tự tiền tự: nút gốc, cây con trái, cây con phải. Nhập `-1` cho cây con rỗng; không dùng `-1` làm giá trị của nút.

## 3. Mô tả dữ liệu kiểm thử

### Test Case 1: Cây có ba mức

* **Đầu vào:**
  ```text
  1 2 4 -1 -1 5 -1 -1 3 6 -1 -1 7 -1 -1
  ```
* **Đầu ra:** `Thu tu cac nut tu ngoai vao trong theo tung muc: 1 2 3 4 7 5 6`

### Test Case 2: Cây chỉ có gốc

* **Đầu vào:** `1 -1 -1`
* **Đầu ra:** `Thu tu cac nut tu ngoai vao trong theo tung muc: 1`
