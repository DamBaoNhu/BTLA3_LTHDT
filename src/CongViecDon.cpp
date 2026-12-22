// NGUOI PHU TRACH: TRINH KHANH HUYEN
// FILE: CongViecDon.cpp
#include "CongViecDon.h"
#include <iomanip>

CongViecDon::CongViecDon(const string& ma, const string& ten, int soNgay, double tienDo)
    : CongViec(ma, ten), soNgayUocTinh(soNgay > 0 ? soNgay : 0),
      phanTramTienDo(0.0), nguoiPhuTrach(NULL) {
    setTienDo(tienDo);
}
CongViecDon::~CongViecDon() {}
int CongViecDon::getSoNgayUocTinh() const { return soNgayUocTinh; }
double CongViecDon::getDonGiaNgay() const {
    return nguoiPhuTrach ? nguoiPhuTrach->donGiaNgay() : 0.0;
}
NhanSu* CongViecDon::getNguoiPhuTrach() const { return nguoiPhuTrach; }
void CongViecDon::phanCong(NhanSu* ns) { nguoiPhuTrach = ns; }
void CongViecDon::setTienDo(double td) {
    if (td < 0.0) phanTramTienDo = 0.0;
    else if (td > 100.0) phanTramTienDo = 100.0;
    else phanTramTienDo = td;
}
double CongViecDon::tienDo() const { return phanTramTienDo; }
double CongViecDon::chiPhi() const { return soNgayUocTinh * getDonGiaNgay(); }
int CongViecDon::soNgay() const { return soNgayUocTinh; }
void CongViecDon::hienThi(int muc) const {
    cout << string(muc * 2, ' ') << "- Cong viec: " << maCV << " | " << tenCV
         << " | " << soNgay() << " ngay | " << tienDo() << "% | "
         << fixed << setprecision(0) << chiPhi() << " VND";
    if (nguoiPhuTrach) cout << " | Nhan su: " << nguoiPhuTrach->getHoTen();
    else cout << " | Chua phan cong";
    cout << "\n";
}

