#include "CongViecFactory.h"

shared_ptr<CongViec> CongViecFactory::taoCongViec(
    const string& loai,
    const string& ma,
    const string& ten,
    int soNgay,
    double donGia,
    double tienDo,
    const string& thuocTinhPhu1,
    int thuocTinhPhu2
) {
    if (loai == "LAP_TRINH" || loai == "LapTrinh" || loai == "DEV") {
        return make_shared<CongViecLapTrinh>(
            ma, ten, soNgay, donGia, tienDo, thuocTinhPhu1, thuocTinhPhu2
        );
    }
    if (loai == "KIEM_THU" || loai == "KiemThu" || loai == "TEST") {
        return make_shared<CongViecKiemThu>(
            ma, ten, soNgay, donGia, tienDo, thuocTinhPhu1, thuocTinhPhu2
        );
    }
    return nullptr;
}


