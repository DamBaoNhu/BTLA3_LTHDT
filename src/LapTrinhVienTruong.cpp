#include "LapTrinhVienTruong.h"

LapTrinhVienTruong::LapTrinhVienTruong(string ten)
    : LapTrinhVien(ten) {
}

double LapTrinhVienTruong::donGiaNgay() const {
    return 800000;
}

string LapTrinhVienTruong::chucVu() const {
    return "Lap trinh vien truong";
}




