#include "LapTrinhVien.h"

LapTrinhVien::LapTrinhVien(string ten)
    : NhanSu(ten) {
}

double LapTrinhVien::donGiaNgay() const {
    return 500000;
}

string LapTrinhVien::chucVu() const {
    return "Lap trinh vien";
}



