// NGUOI PHU TRACH: DAM BAO NHU (NHOM TRUONG)
// FILE: main.cpp
// Chuong trinh dieu khien, menu, tich hop cac lop cua Huyen va Ngoc.
#include <iostream>
#include <sstream>
#include <string>
#include <vector>
#include <memory>
#include <limits>
#include <iomanip>

#include "DuAn.h"
#include "NhomCongViec.h"
#include "CongViecDon.h"
#include "CongViecFactory.h"
#include "NhanSu.h"
#include "LapTrinhVien.h"
#include "LapTrinhVienTruong.h"
#include "BaoCao.h"
using namespace std;

string nhapChuoi(const string& loiNhac) {
    string s;
    cout << loiNhac;
    getline(cin, s);
    return s;
}

string nhapChuoiKhongRong(const string& loiNhac) {
    string s;
    do {
        s = nhapChuoi(loiNhac);
        if (s.empty()) cout << "Du lieu khong duoc de trong. Vui long nhap lai.\n";
    } while (s.empty());
    return s;
}

int nhapSoNguyen(const string& loiNhac, int minValue, int maxValue) {
    while (true) {
        string s = nhapChuoi(loiNhac);
        stringstream ss(s);
        int value;
        char thua;
        if ((ss >> value) && !(ss >> thua) && value >= minValue && value <= maxValue)
            return value;
        cout << "Gia tri khong hop le. Hay nhap so tu " << minValue
             << " den " << maxValue << ".\n";
    }
}

double nhapSoThuc(const string& loiNhac, double minValue, double maxValue) {
    while (true) {
        string s = nhapChuoi(loiNhac);
        stringstream ss(s);
        double value;
        char thua;
        if ((ss >> value) && !(ss >> thua) && value >= minValue && value <= maxValue)
            return value;
        cout << "Gia tri khong hop le. Hay nhap so tu " << minValue
             << " den " << maxValue << ".\n";
    }
}

void hienThiDanhSachNhanSu(const vector<shared_ptr<NhanSu> >& nhanSu) {
    if (nhanSu.empty()) {
        cout << "Chua co nhan su. Hay them nhan su truoc.\n";
        return;
    }
    cout << "\n===== DANH SACH NHAN SU =====\n";
    for (size_t i = 0; i < nhanSu.size(); ++i) {
        cout << i + 1 << ". ";
        nhanSu[i]->hienThi();
    }
}

void themNhanSu(vector<shared_ptr<NhanSu> >& nhanSu) {
    cout << "\n--- THEM NHAN SU ---\n";
    string ten = nhapChuoiKhongRong("Ho ten: ");
    cout << "1. Lap trinh vien (500000 VND/ngay)\n";
    cout << "2. Lap trinh vien truong (800000 VND/ngay)\n";
    int loai = nhapSoNguyen("Chon chuc vu: ", 1, 2);
    if (loai == 1) nhanSu.push_back(shared_ptr<NhanSu>(new LapTrinhVien(ten)));
    else nhanSu.push_back(shared_ptr<NhanSu>(new LapTrinhVienTruong(ten)));
    cout << "Da them nhan su.\n";
}

void taoNhomHoacCongViec(DuAn& duAn) {
    cout << "\n--- TAO NHOM / CONG VIEC ---\n";
    cout << "1. Tao nhom cong viec\n2. Tao cong viec lap trinh\n3. Tao cong viec kiem thu\n";
    int loai = nhapSoNguyen("Lua chon: ", 1, 3);
    string ma = nhapChuoiKhongRong("Ma nhom/cong viec: ");
    if (duAn.timCongViec(ma) != NULL) {
        cout << "Ma da ton tai trong du an. Khong the tao moi.\n";
        return;
    }
    string ten = nhapChuoiKhongRong("Ten: ");
    string maCha = nhapChuoi("Ma nhom cha (bo trong neu dua truc tiep vao du an): ");
    shared_ptr<CongViec> moi;

    if (loai == 1) {
        moi = shared_ptr<CongViec>(new NhomCongViec(ma, ten));
    } else {
        int soNgay = nhapSoNguyen("So ngay uoc tinh: ", 1, 1000000);
        double tienDo = nhapSoThuc("Tien do hien tai (0-100): ", 0.0, 100.0);
        string ngonNgu = nhapChuoi("Ngon ngu / cong nghe: ");
        int loc = nhapSoNguyen("So dong code uoc tinh (co the nhap 0): ", 0, 100000000);
        if (loai == 2) {
            moi = CongViecFactory::taoCongViec("LAP_TRINH", ma, ten, soNgay,
                                                tienDo, ngonNgu, loc);
        } else {
            string loaiTest = nhapChuoiKhongRong("Loai kiem thu (Unit/Integration/E2E...): ");
            int soTest = nhapSoNguyen("So test case: ", 0, 100000000);
            moi = CongViecFactory::taoCongViec("KIEM_THU", ma, ten, soNgay,
                                                tienDo, ngonNgu, loc, loaiTest, soTest);
        }
    }

    bool thanhCong = false;
    if (maCha.empty()) thanhCong = duAn.themCongViec(moi);
    else {
        CongViec* cvCha = duAn.timCongViec(maCha);
        NhomCongViec* nhomCha = dynamic_cast<NhomCongViec*>(cvCha);
        if (!cvCha) cout << "Khong tim thay ma nhom cha.\n";
        else if (!nhomCha) cout << "Doi tuong co ma nay khong phai nhom cong viec.\n";
        else thanhCong = nhomCha->themCongViec(moi);
    }
    if (thanhCong) cout << "Da tao va them doi tuong vao cay cong viec.\n";
    else cout << "Khong the them. Hay kiem tra ma trung lap hoac quan he cha-con.\n";
}

void phanCongNhanSu(DuAn& duAn, const vector<shared_ptr<NhanSu> >& nhanSu) {
    if (nhanSu.empty()) {
        cout << "Chua co nhan su. Hay chon muc them nhan su truoc.\n";
        return;
    }
    string ma = nhapChuoiKhongRong("Nhap ma cong viec can phan cong: ");
    CongViec* cv = duAn.timCongViec(ma);
    if (!cv) { cout << "Khong tim thay cong viec.\n"; return; }
    CongViecDon* cvDon = dynamic_cast<CongViecDon*>(cv);
    if (!cvDon) { cout << "Chi co the phan cong nhan su cho cong viec don.\n"; return; }
    hienThiDanhSachNhanSu(nhanSu);
    int stt = nhapSoNguyen("Chon so thu tu nhan su: ", 1, static_cast<int>(nhanSu.size()));
    cvDon->phanCong(nhanSu[stt - 1].get());
    cout << "Da phan cong " << nhanSu[stt - 1]->getHoTen()
         << " cho cong viec " << cvDon->getTenCV() << ".\n";
}

void capNhatTienDo(DuAn& duAn) {
    string ma = nhapChuoiKhongRong("Nhap ma cong viec can cap nhat: ");
    CongViec* cv = duAn.timCongViec(ma);
    if (!cv) { cout << "Khong tim thay cong viec.\n"; return; }
    CongViecDon* cvDon = dynamic_cast<CongViecDon*>(cv);
    if (!cvDon) { cout << "Tien do nhom duoc tinh tu cac cong viec con, khong cap nhat truc tiep.\n"; return; }
    double td = nhapSoThuc("Nhap tien do moi (0-100): ", 0.0, 100.0);
    cvDon->setTienDo(td);
    cout << "Da cap nhat tien do.\n";
}

void inMenu() {
    cout << "\n============== QUAN LY DU AN VA CONG VIEC ==============\n";
    cout << "1. Them nhan su\n";
    cout << "2. Xem danh sach nhan su\n";
    cout << "3. Tao nhom / cong viec\n";
    cout << "4. Phan cong nhan su cho cong viec\n";
    cout << "5. Cap nhat tien do cong viec\n";
    cout << "6. In cay cong viec\n";
    cout << "7. Xem bao cao chi phi va tien do du an\n";
    cout << "0. Thoat\n";
    cout << "========================================================\n";
}

int main() {
    cout << "===== KHOI TAO DU AN =====\n";
    string maDA = nhapChuoiKhongRong("Ma du an: ");
    string tenDA = nhapChuoiKhongRong("Ten du an: ");
    DuAn duAn(maDA, tenDA);

    // Danh sach nhan su duoc tao truoc du an va song trong suot chuong trinh.
    // CongViecDon chi giu con tro khong so huu den nhan su duoc phan cong.
    vector<shared_ptr<NhanSu> > nhanSu;

    while (true) {
        inMenu();
        int chon = nhapSoNguyen("Nhap lua chon: ", 0, 7);
        switch (chon) {
            case 1: themNhanSu(nhanSu); break;
            case 2: hienThiDanhSachNhanSu(nhanSu); break;
            case 3: taoNhomHoacCongViec(duAn); break;
            case 4: phanCongNhanSu(duAn, nhanSu); break;
            case 5: capNhatTienDo(duAn); break;
            case 6: duAn.inCayCongViec(); break;
            case 7: BaoCao::inBaoCao(duAn); break;
            case 0:
                cout << "Da thoat chuong trinh.\n";
                return 0;
        }
    }
}
