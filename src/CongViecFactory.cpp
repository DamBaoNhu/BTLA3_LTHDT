// NGUOI PHU TRACH: TRINH KHANH HUYEN
// FILE: CongViecFactory.cpp
#include "CongViecFactory.h"
shared_ptr<CongViec> CongViecFactory::taoCongViec(const string& loai,
    const string& ma, const string& ten, int soNgay, double tienDo,
    const string& thuocTinhPhu1, int thuocTinhPhu2,
    const string& loaiKiemThu, int soTestCase) {
    if (loai == "LAP_TRINH")
        return shared_ptr<CongViec>(new CongViecLapTrinh(ma, ten, soNgay,
            tienDo, thuocTinhPhu1, thuocTinhPhu2));
    if (loai == "KIEM_THU")
        return shared_ptr<CongViec>(new CongViecKiemThu(ma, ten, soNgay,
            tienDo, thuocTinhPhu1, thuocTinhPhu2, loaiKiemThu, soTestCase));
    return shared_ptr<CongViec>();
}




