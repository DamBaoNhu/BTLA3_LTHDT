
#include "DuAn.h"

// Ham khoi tao
DuAn::DuAn(string ma, string ten) {
    maDA = ma;
    tenDA = ten;
}

// Ham lay ma du an
string DuAn::getMaDA() const {
    return maDA;
}

// Ham lay ten du an
string DuAn::getTenDA() const {
    return tenDA;
}

// Ham them cong viec vao du an
bool DuAn::themCongViec(const shared_ptr<CongViec>& cv) {
    if (cv == nullptr) {
        return false;
    }

    // Kiem tra cong viec da ton tai hay chua
    for (int i = 0; i < danhSachCongViec.size(); i++) {
        if (danhSachCongViec[i]->getMaCV() == cv->getMaCV()) {
            return false;
        }
    }

    danhSachCongViec.push_back(cv);
    return true;
}

// Ham lay danh sach cong viec
const vector<shared_ptr<CongViec>>& DuAn::getDanhSachCongViec() const {
    return danhSachCongViec;
}

// Ham tinh tien do du an
double DuAn::tienDo() const {
    double tongNgay = 0;
    double tongTienDo = 0;

    for (int i = 0; i < danhSachCongViec.size(); i++) {
        int ngay = danhSachCongViec[i]->soNgay();

        tongNgay += ngay;
        tongTienDo += danhSachCongViec[i]->tienDo() * ngay;
    }

    if (tongNgay == 0) {
        return 0;
    }

    return tongTienDo / tongNgay;
}

// Ham tinh tong chi phi du an
double DuAn::chiPhi() const {
    double tongChiPhi = 0;

    for (int i = 0; i < danhSachCongViec.size(); i++) {
        tongChiPhi += danhSachCongViec[i]->chiPhi();
    }

    return tongChiPhi;
}

// Ham tinh tong so ngay cua du an
int DuAn::soNgay() const {
    int tongNgay = 0;

    for (int i = 0; i < danhSachCongViec.size(); i++) {
        tongNgay += danhSachCongViec[i]->soNgay();
    }

    return tongNgay;
}

// Ham hien thi cay cong viec
void DuAn::inCayCongViec() const {
    cout << "\n===== CAY CONG VIEC CUA DU AN =====\n";

    for (int i = 0; i < danhSachCongViec.size(); i++) {
        danhSachCongViec[i]->hienThi(0);
    }
}

