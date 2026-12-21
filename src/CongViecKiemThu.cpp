#include "CongViecKiemThu.h"

CongViecKiemThu::CongViecKiemThu(string ma, string ten, int soNgay, double donGia,
                                 double tienDo, string loaiKiemThu, int soTestCase)
    : CongViecDon(ma, ten, soNgay, donGia, tienDo) {
    this->loaiKiemThu = loaiKiemThu;
    this->soTestCase = (soTestCase > 0) ? soTestCase : 0;
}

string CongViecKiemThu::getLoaiKiemThu() const {
    return loaiKiemThu;
}

int CongViecKiemThu::getSoTestCase() const {
    return soTestCase;
}
double CongViecKiemThu::chiPhi() const {
    // Vi du: chi phi co ban + phu phi theo so test case (5000 / test case)
    return CongViecDon::chiPhi() + soTestCase * 5000.0;
}
void CongViecKiemThu::hienThi(int muc) const {
    string indent(muc * 2, ' ');
    cout << indent << "- [KiemThu] " << maCV << " | " << tenCV
         << " | Loai: " << loaiKiemThu
         << " | TestCase: " << soTestCase
         << " | Ngay: " << soNgay()
         << " | Tien do: " << tienDo() << "%"
         << " | Chi phi: " << chiPhi() << "\n";
}

