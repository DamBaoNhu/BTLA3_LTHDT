#include "NhomCongViec.h"
#include <iomanip>

NhomCongViec::NhomCongViec(string ten)
    : CongViec(ten) {
}

// Kiem tra nhom co chua cong viec hay khong
bool NhomCongViec::chua(const CongViec* cv) const {
    if (this == cv)
        return true;

    for (size_t i = 0; i < danhSach.size(); i++) {
        if (danhSach[i].get() == cv)
            return true;

        NhomCongViec* nhom =
            dynamic_cast<NhomCongViec*>(danhSach[i].get());

        if (nhom != NULL && nhom->chua(cv))
            return true;
    }

    return false;
}

// Them cong viec vao nhom
bool NhomCongViec::themCongViec(unique_ptr<CongViec>& cv) {
    if (!cv)
        return false;

    // Khong cho phep mot cong viec co hai nhom cha
    if (cv->getCha() != NULL)
        return false;

    // Khong cho phep them chinh no vao chinh no
    if (cv.get() == this)
        return false;

    // Kiem tra chu trinh
    NhomCongViec* nhomCon =
        dynamic_cast<NhomCongViec*>(cv.get());

    if (nhomCon != NULL && nhomCon->chua(this))
        return false;

    cv->setCha(this);

    danhSach.push_back(move(cv));

    return true;
}

// Tinh tien do trung binh co trong so theo so ngay
double NhomCongViec::tienDo() const {
    double tong = 0;
    double tongNgay = 0;

    for (size_t i = 0; i < danhSach.size(); i++) {
        tong += danhSach[i]->soNgay()
                * danhSach[i]->tienDo();

        tongNgay += danhSach[i]->soNgay();
    }

    if (tongNgay == 0)
        return 0;

    return tong / tongNgay;
}

// Tong chi phi cua cac cong viec con
double NhomCongViec::chiPhi() const {
    double tong = 0;

    for (size_t i = 0; i < danhSach.size(); i++) {
        tong += danhSach[i]->chiPhi();
    }
    return tong;
}

// Tong so ngay cua cac cong viec con
int NhomCongViec::soNgay() const {
    int tong = 0;

    for (size_t i = 0; i < danhSach.size(); i++) {
        tong += danhSach[i]->soNgay();
    }
    return tong;
}
int NhomCongViec::soLuongCon() const {
    return (int)danhSach.size();
}
CongViec* NhomCongViec::layCon(int i) const {
    if (i < 0 || i >= (int)danhSach.size())
        return NULL;

    return danhSach[i].get();
}
// In cay cong viec de quy
void NhomCongViec::hienThi(int cap) const {
    for (int i = 0; i < cap; i++)
        cout << "    ";

    cout << "+ Nhom: " << ten
         << " | Tien do: " << fixed
         << setprecision(2) << tienDo()
         << "% | Chi phi: " << chiPhi()
         << " VND\n";

    for (size_t i = 0; i < danhSach.size(); i++) {
        danhSach[i]->hienThi(cap + 1);
    }
}

NhomCongViec::~NhomCongViec() {
}

