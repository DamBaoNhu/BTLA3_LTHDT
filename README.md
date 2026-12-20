# Nhom 6 - Chu de 14: Quan ly du an va cong viec
Bai tap lon hoc phan Lap trinh huong doi tuong (INF211).

## Phan cong file
- Dam Bao Nhu (Nhom truong): `CongViec.h`, `CongViec.cpp`, `DuAn.h`, `DuAn.cpp`, `main.cpp`
- Trinh Khanh Huyen: `CongViecDon.h/.cpp`, `CongViecLapTrinh.h/.cpp`, `CongViecKiemThu.h/.cpp`, `CongViecFactory.h/.cpp`
- Nguyen Bao Ngoc: `NhomCongViec.h/.cpp`, `NhanSu.h/.cpp`, `LapTrinhVien.h/.cpp`, `LapTrinhVienTruong.h/.cpp`, `BaoCao.h/.cpp`

## Cach bien dich va chay

### Tren Dev-C++
1. Mo Dev-C++ -> File -> New -> Project -> Console Application -> C++.
2. Them tat ca cac file `.cpp`** trong thu muc du an vao project (khong can them file `.h` vao danh sach bien dich).
3. Bat chuan C++17 (hoac C++11 neu dung Dev-C++ ban cu): Tools -> Compiler Options -> Settings -> Code Generation -> Language standard (-std)** -> chon **ISO C++17**.
4. Chon Execute -> Compile & Run**.

## Luu y thiet ke
1. Dung `shared_ptr<CongViec>` thong nhat trong `DuAn` va `NhomCongViec` (va `shared_ptr<NhanSu>` quan ly o `main.cpp`).
2. `NhomCongViec` ke thua `CongViec` va co the chua cac `CongViec` hoac `NhomCongViec` khac (mau Composite).
3. `CongViec::cha` va `CongViecDon::nguoiPhuTrach` la con tro tho khong so huu de tranh tham chieu vong `shared_ptr`; `NhomCongViec::themCongViec()` chan chu trinh, gan hai nhom cha va trung ma; `tienDo()` tra `0.0` khi tong so ngay bang `0`.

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
