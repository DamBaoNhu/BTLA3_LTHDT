#include "CongViecLapTrinh.h"

CongViecLapTrinh::CongViecLapTrinh(string ma, string ten, int soNgay, double donGia,
                                   double tienDo, string ngonNgu, int soDongCode)
    : CongViecDon(ma, ten, soNgay, donGia, tienDo) {
    this->ngonNgu = ngonNgu;
    this->soDongCode = (soDongCode > 0) ? soDongCode : 0;
}

string CongViecLapTrinh::getNgonNgu() const {
    return ngonNgu;
}

int CongViecLapTrinh::getSoDongCode() const {
    return soDongCode;
}

double CongViecLapTrinh::chiPhi() const {
    // Vi du: chi phi co ban + phu phi theo so dong code (100 / LOC)
    return CongViecDon::chiPhi() + soDongCode * 100.0;
}

void CongViecLapTrinh::hienThi(int muc) const {
    string indent(muc * 2, ' ');
    cout << indent << "- [LapTrinh] " << maCV << " | " << tenCV
         << " | Ngon ngu: " << ngonNgu
         << " | LOC: " << soDongCode
         << " | Ngay: " << soNgay()
         << " | Tien do: " << tienDo() << "%"
         << " | Chi phi: " << chiPhi() << "\n";
}





