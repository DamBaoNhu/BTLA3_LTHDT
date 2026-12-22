// NGUOI PHU TRACH: NGUYEN BAO NGOC
// FILE: LapTrinhVienTruong.cpp
#include "LapTrinhVienTruong.h"
LapTrinhVienTruong::LapTrinhVienTruong(const string& ten) : LapTrinhVien(ten) {}
double LapTrinhVienTruong::donGiaNgay() const { return 800000.0; }
string LapTrinhVienTruong::chucVu() const { return "Lap trinh vien truong"; }
