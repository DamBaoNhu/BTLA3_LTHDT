
#include "NhanSu.h"

NhanSu::NhanSu(string ten) {
    hoTen = ten;
}

string NhanSu::getHoTen() const {
    return hoTen;
}

void NhanSu::hienThi() const {
    cout << "Ho ten: " << hoTen

         << " | Chuc vu: " << chucVu()
         << " | Don gia: " << donGiaNgay()
         << " VND/ngay\n";
}

NhanSu::~NhanSu() {
}


