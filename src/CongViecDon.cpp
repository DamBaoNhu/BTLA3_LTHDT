#include "CongViecDon.h"

CongViecDon::CongViecDon(string ma, string ten, int soNgay, double donGia, double tienDo)
    : CongViec(ma, ten) {
    soNgayUocTinh = (soNgay > 0) ? soNgay : 0;
    donGiaNgay = (donGia >= 0) ? donGia : 0.0;
    setTienDo(tienDo);
}

CongViecDon::~CongViecDon() {
}

int CongViecDon::getSoNgayUocTinh() const {
    return soNgayUocTinh;
}

double CongViecDon::getDonGiaNgay() const {
    return donGiaNgay;
}

void CongViecDon::setTienDo(double td) {
    if (td < 0.0) phanTramTienDo = 0.0;
    else if (td > 100.0) phanTramTienDo = 100.0;
    else phanTramTienDo = td;
}

double CongViecDon::tienDo() const {
    return phanTramTienDo;
}

double CongViecDon::chiPhi() const {
    return soNgayUocTinh * donGiaNgay;
}

int CongViecDon::soNgay() const {
    return soNgayUocTinh;
}

void CongViecDon::hienThi(int muc) const {
    string indent(muc * 2, ' ');
    cout << indent << "- [CongViecDon] " << maCV << " | " << tenCV
         << " | Ngay: " << soNgay()
         << " | Tien do: " << tienDo() << "%"
         << " | Chi phi: " << chiPhi() << "\n";
}

