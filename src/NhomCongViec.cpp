// NGUOI PHU TRACH: NGUYEN BAO NGOC
// FILE: NhomCongViec.cpp
#include "NhomCongViec.h"
#include <iomanip>
NhomCongViec::NhomCongViec(const string& ma, const string& ten) : CongViec(ma, ten) {}
bool NhomCongViec::chua(const CongViec* cv) const {
    if (this == cv) return true;
    for (size_t i = 0; i < danhSach.size(); ++i) {
        if (danhSach[i].get() == cv) return true;
        const NhomCongViec* nhom = dynamic_cast<const NhomCongViec*>(danhSach[i].get());
        if (nhom && nhom->chua(cv)) return true;
    }
    return false;
}
bool NhomCongViec::chuaMa(const string& ma) const {
    if (maCV == ma) return true;
    for (size_t i = 0; i < danhSach.size(); ++i) {
        if (danhSach[i]->getMaCV() == ma) return true;
        const NhomCongViec* nhom = dynamic_cast<const NhomCongViec*>(danhSach[i].get());
        if (nhom && nhom->chuaMa(ma)) return true;
    }
    return false;
}
bool NhomCongViec::themCongViec(const shared_ptr<CongViec>& cv) {
    if (!cv || cv.get() == this || cv->getCha() != NULL) return false;
    const NhomCongViec* nhomCon = dynamic_cast<const NhomCongViec*>(cv.get());
    if (nhomCon && nhomCon->chua(this)) return false; // Chan chu trinh
    if (chuaMa(cv->getMaCV())) return false;
    cv->setCha(this);
    danhSach.push_back(cv);
    return true;
}
const vector<shared_ptr<CongViec> >& NhomCongViec::getDanhSach() const { return danhSach; }
double NhomCongViec::tienDo() const {
    double tongTrongSo = 0.0, tongNgay = 0.0;
    for (size_t i = 0; i < danhSach.size(); ++i) {
        tongTrongSo += danhSach[i]->tienDo() * danhSach[i]->soNgay();
        tongNgay += danhSach[i]->soNgay();
    }
    return tongNgay == 0.0 ? 0.0 : tongTrongSo / tongNgay;
}
double NhomCongViec::chiPhi() const {
    double tong = 0.0;
    for (size_t i = 0; i < danhSach.size(); ++i) tong += danhSach[i]->chiPhi();
    return tong;
}
int NhomCongViec::soNgay() const {
    int tong = 0;
    for (size_t i = 0; i < danhSach.size(); ++i) tong += danhSach[i]->soNgay();
    return tong; // Gia dinh cac cong viec con thuc hien noi tiep nhau
}
int NhomCongViec::soLuongCon() const { return static_cast<int>(danhSach.size()); }
CongViec* NhomCongViec::layCon(int i) const {
    if (i < 0 || i >= static_cast<int>(danhSach.size())) return NULL;
    return danhSach[i].get();
}
void NhomCongViec::hienThi(int muc) const {
    cout << string(muc * 2, ' ') << "+ Nhom: " << maCV << " | " << tenCV
         << " | " << soNgay() << " ngay | " << fixed << setprecision(2)
         << tienDo() << "% | " << setprecision(0) << chiPhi() << " VND\n";
    for (size_t i = 0; i < danhSach.size(); ++i) danhSach[i]->hienThi(muc + 1);
}
NhomCongViec::~NhomCongViec() {}
