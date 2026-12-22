// NGUOI PHU TRACH: TRINH KHANH HUYEN
// FILE: CongViecFactory.h
#ifndef CONGVIECFACTORY_H
#define CONGVIECFACTORY_H
#include <memory>
#include <string>
#include "CongViecLapTrinh.h"
#include "CongViecKiemThu.h"
using namespace std;
class CongViecFactory {
public:
    static shared_ptr<CongViec> taoCongViec(const string& loai,
        const string& ma, const string& ten, int soNgay, double tienDo,
        const string& thuocTinhPhu1, int thuocTinhPhu2,
        const string& loaiKiemThu = "", int soTestCase = 0);
};
#endif

