# Nhóm 6 - Chủ đề 14: Quản lý dự án và công việc

Bài tập lớn học phần Lập trình hướng đối tượng (INF211).

## Phân công file
- Đàm Bảo Như (Nhóm trưởng): `CongViec.h`, `CongViec.cpp`, `DuAn.h`, `DuAn.cpp`, `main.cpp`
- Trịnh Khánh Huyền: `CongViecDon.h/.cpp`, `CongViecLapTrinh.h/.cpp`, `CongViecKiemThu.h/.cpp`, `CongViecFactory.h/.cpp`
- Nguyễn Bảo Ngọc: `NhomCongViec.h/.cpp`, `NhanSu.h/.cpp`, `LapTrinhVien.h/.cpp`, `LapTrinhVienTruong.h/.cpp`, `BaoCao.h/.cpp`

## Cách biên dịch và chạy

### Trên Dev-C++
1. Mở Dev-C++ → File → New → Project → Console Application → C++**.
2. Thêm tất cả các file `.cpp` trong thư mục dự án vào project (không cần thêm file `.h` vào danh sách biên dịch).
3. Bật chuẩn C++17 (hoặc C++11 nếu dùng Dev-C++ bản cũ): Tools → Compiler Options → Settings → Code Generation → Language standard (-std) → chọn ISO C++17.
4. Chọn Execute → Compile & Run.

### LUU Y THIET KE:
1. Dung shared_ptr<CongViec> thong nhat trong DuAn va NhomCongViec.
2. NhomCongViec ke thua CongViec va co the chua cac CongViec hoac NhomCongViec khac.
3. CongViecKiemThu ke thua CongViecLapTrinh de theo dung chuoi ke thua da neu trong yeu cau.
4. CongViecDon luu NhanSu* khong so huu; danh sach nhan su trong main song trong suot vong doi chuong trinh.
5. Chi phi cong viec = so ngay * don gia ngay cua nhan su. Chua phan cong thi chi phi = 0.
6. So ngay cua nhom/du an duoc tinh bang tong so ngay cac cong viec con (gia dinh cac cong viec thuc hien noi tiep nhau).
7. Tien do nhom/du an la trung binh co trong so theo so ngay.
8. Menu dung getline + stringstream de kiem tra nhap lieu, tranh cin fail khi nhap chu.

### TRUOC KHI PUSH/MERGE:
- Tao project Dev-C++ va them tat ca file .cpp.
- Compile, chay thu va test cac truong hop trong checklist kem theo.
- Chi merge cac branch sau khi cac thanh vien thong nhat bo code tich hop.
