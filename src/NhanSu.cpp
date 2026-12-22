// NGUOI PHU TRACH: NGUYEN BAO NGOC
// FILE: NhanSu.cpp
#include "NhanSu.h"
NhanSu::NhanSu(const string& ten) : hoTen(ten) {}
NhanSu::~NhanSu() {}
string NhanSu::getHoTen() const { return hoTen; }
void NhanSu::hienThi() const {
    cout << hoTen << " | " << chucVu() << " | " << donGiaNgay() << " VND/ngay\n";
}
