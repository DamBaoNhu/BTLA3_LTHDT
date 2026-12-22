#include "DuAn.h"
#include "NhomCongViec.h"

namespace {
    CongViec* timTrongCay(CongViec* cv, const string& ma) {
        if (!cv) return NULL;
        if (cv->getMaCV() == ma) return cv;
        NhomCongViec* nhom = dynamic_cast<NhomCongViec*>(cv);
        if (nhom) {
            const vector<shared_ptr<CongViec> >& ds = nhom->getDanhSach();
            for (size_t i = 0; i < ds.size(); ++i) {
                CongViec* ketQua = timTrongCay(ds[i].get(), ma);
                if (ketQua) return ketQua;
            }
        }
        return NULL;
    }
}

DuAn::DuAn(const string& ma, const string& ten) : maDA(ma), tenDA(ten) {}
string DuAn::getMaDA() const { return maDA; }
string DuAn::getTenDA() const { return tenDA; }

bool DuAn::tonTaiMaTrongCay(const CongViec* cv, const string& ma) const {
    if (!cv) return false;
    if (cv->getMaCV() == ma) return true;
    const NhomCongViec* nhom = dynamic_cast<const NhomCongViec*>(cv);
    if (nhom) {
        const vector<shared_ptr<CongViec> >& ds = nhom->getDanhSach();
        for (size_t i = 0; i < ds.size(); ++i)
            if (tonTaiMaTrongCay(ds[i].get(), ma)) return true;
    }
    return false;
}

bool DuAn::themCongViec(const shared_ptr<CongViec>& cv) {
    if (!cv || cv->getCha() != NULL) return false;
    for (size_t i = 0; i < danhSachCongViec.size(); ++i)
        if (tonTaiMaTrongCay(danhSachCongViec[i].get(), cv->getMaCV())) return false;
    danhSachCongViec.push_back(cv);
    return true;
}

const vector<shared_ptr<CongViec> >& DuAn::getDanhSachCongViec() const { return danhSachCongViec; }
CongViec* DuAn::timCongViec(const string& ma) const {
    for (size_t i = 0; i < danhSachCongViec.size(); ++i) {
        CongViec* ketQua = timTrongCay(danhSachCongViec[i].get(), ma);
        if (ketQua) return ketQua;
    }
    return NULL;
}

double DuAn::tienDo() const {
    double tongNgay = 0.0, tongTienDo = 0.0;
    for (size_t i = 0; i < danhSachCongViec.size(); ++i) {
        tongNgay += danhSachCongViec[i]->soNgay();
        tongTienDo += danhSachCongViec[i]->tienDo() * danhSachCongViec[i]->soNgay();
    }
    return tongNgay == 0.0 ? 0.0 : tongTienDo / tongNgay;
}
double DuAn::chiPhi() const {
    double tong = 0.0;
    for (size_t i = 0; i < danhSachCongViec.size(); ++i) tong += danhSachCongViec[i]->chiPhi();
    return tong;
}
int DuAn::soNgay() const {
    int tong = 0;
    for (size_t i = 0; i < danhSachCongViec.size(); ++i) tong += danhSachCongViec[i]->soNgay();
    return tong;
}
void DuAn::inCayCongViec() const {
    cout << "\n===== CAY CONG VIEC: " << tenDA << " =====\n";
    if (danhSachCongViec.empty()) cout << "Du an chua co cong viec.\n";
    for (size_t i = 0; i < danhSachCongViec.size(); ++i) danhSachCongViec[i]->hienThi(0);
}
