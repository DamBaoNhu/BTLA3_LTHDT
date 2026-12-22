// NGUOI PHU TRACH: TRINH KHANH HUYEN
// FILE: CongViecKiemThu.cpp
#include <iomanip>
#include "CongViecKiemThu.h"
CongViecKiemThu::CongViecKiemThu(const string& ma, const string& ten, int soNgay,
                                 double tienDo, const string& ngonNgu, int soDongCode,
                                 const string& loaiKiemThu, int soTestCase)
    : CongViecLapTrinh(ma, ten, soNgay, tienDo, ngonNgu, soDongCode),
      loaiKiemThu(loaiKiemThu), soTestCase(soTestCase > 0 ? soTestCase : 0) {}
string CongViecKiemThu::getLoaiKiemThu() const { return loaiKiemThu; }
int CongViecKiemThu::getSoTestCase() const { return soTestCase; }
void CongViecKiemThu::hienThi(int muc) const {
    cout << string(muc * 2, ' ') << "- Kiem thu: " << maCV << " | " << tenCV
         << " | Loai: " << loaiKiemThu << " | Test case: " << soTestCase
         << " | " << soNgay() << " ngay | " << tienDo() << "% | "
         << fixed << setprecision(0) << chiPhi() << " VND";
    if (nguoiPhuTrach) cout << " | Nhan su: " << nguoiPhuTrach->getHoTen();
    else cout << " | Chua phan cong";
    cout << "\n";
}

