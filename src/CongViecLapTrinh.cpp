// NGUOI PHU TRACH: TRINH KHANH HUYEN
// FILE: CongViecLapTrinh.cpp
#include <iomanip>
#include "CongViecLapTrinh.h"
CongViecLapTrinh::CongViecLapTrinh(const string& ma, const string& ten, int soNgay,
                                   double tienDo, const string& ngonNgu, int soDongCode)
    : CongViecDon(ma, ten, soNgay, tienDo), ngonNgu(ngonNgu),
      soDongCode(soDongCode > 0 ? soDongCode : 0) {}
string CongViecLapTrinh::getNgonNgu() const { return ngonNgu; }
int CongViecLapTrinh::getSoDongCode() const { return soDongCode; }
void CongViecLapTrinh::hienThi(int muc) const {
    cout << string(muc * 2, ' ') << "- Lap trinh: " << maCV << " | " << tenCV
         << " | Ngon ngu: " << ngonNgu << " | LOC: " << soDongCode
         << " | " << soNgay() << " ngay | " << tienDo() << "% | "
         << fixed << setprecision(0) << chiPhi() << " VND";
    if (nguoiPhuTrach) cout << " | Nhan su: " << nguoiPhuTrach->getHoTen();
    else cout << " | Chua phan cong";
    cout << "\n";
}





