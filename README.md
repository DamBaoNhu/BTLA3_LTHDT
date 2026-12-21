# Nhóm 6 - Chủ đề 14: Quản lý dự án và công việc
Bài tập lớn học phần Lập trình hướng đối tượng (INF211).

## Phân công file
- **Đàm Bảo Như (Nhóm trưởng):** `CongViec.h`, `CongViec.cpp`, `DuAn.h`, `DuAn.cpp`.
- **Trịnh Khánh Huyền:** `CongViecDon.h/.cpp`, `CongViecLapTrinh.h/.cpp`, `CongViecKiemThu.h/.cpp`, `CongViecFactory.h/.cpp`.
- **Nguyễn Bảo Ngọc:** `NhomCongViec.h/.cpp`, `NhanSu.h/.cpp`, `LapTrinhVien.h/.cpp`, `LapTrinhVienTruong.h/.cpp`, `BaoCao.h/.cpp`.

## Cách biên dịch và chạy

### Trên Dev-C++
1. Mở Dev-C++ → File → New → Project → Console Application → C++.
2. Thêm tất cả các file `.cpp` trong thư mục dự án vào project (không cần thêm file `.h` vào danh sách biên dịch).
3. Bật chuẩn C++17 (hoặc C++11 nếu sử dụng phiên bản Dev-C++ cũ): Tools → Compiler Options → Settings → Code Generation → Language standard (-std) → chọn **ISO C++17**.
4. Chọn Execute → Compile & Run để biên dịch và chạy chương trình.

## Lưu ý thiết kế
1. Sử dụng `shared_ptr<CongViec>` thống nhất trong `DuAn` và `NhomCongViec` (và `shared_ptr<NhanSu>` để quản lý nhân sự trong `main.cpp`).
2. `NhomCongViec` kế thừa `CongViec` và có thể chứa các `CongViec` hoặc `NhomCongViec` khác (áp dụng mẫu thiết kế Composite).
3. `CongViec::cha` và `CongViecDon::nguoiPhuTrach` là con trỏ thô không sở hữu (raw pointer) để tránh tham chiếu vòng `shared_ptr`; `NhomCongViec::themCongViec()` có nhiệm vụ chặn chu trình, gán hai nhóm cha và kiểm tra trùng mã; `tienDo()` trả về `0.0` khi tổng số ngày bằng `0`.

### Các quy định thiết kế cần tuân thủ

1. Sử dụng `shared_ptr<CongViec>` thống nhất trong `DuAn` và `NhomCongViec`.
2. `NhomCongViec` kế thừa `CongViec` và có thể chứa các `CongViec` hoặc `NhomCongViec` khác.
3. `CongViecKiemThu` kế thừa `CongViecLapTrinh` để tuân thủ đúng chuỗi kế thừa đã nêu trong yêu cầu.
4. `CongViecDon` lưu `NhanSu*` không sở hữu; danh sách nhân sự trong `main.cpp` tồn tại trong suốt vòng đời chương trình.
5. Chi phí công việc = Số ngày × Đơn giá ngày của nhân sự. Nếu chưa được phân công thì chi phí bằng `0`.
6. Số ngày của nhóm/dự án được tính bằng tổng số ngày của các công việc con (giả định các công việc được thực hiện nối tiếp nhau).
7. Tiến độ nhóm/dự án là trung bình có trọng số theo số ngày thực hiện.
8. Menu sử dụng `getline` kết hợp với `stringstream` để kiểm tra dữ liệu nhập, tránh lỗi `cin.fail()` khi người dùng nhập chữ thay vì số.

## Trước khi PUSH/MERGE
- Tạo project Dev-C++ và thêm tất cả các file `.cpp`.
- Biên dịch, chạy thử và kiểm tra các trường hợp trong checklist đi kèm.
- Chỉ merge các branch sau khi tất cả thành viên đã thống nhất về bộ code tích hợp.
