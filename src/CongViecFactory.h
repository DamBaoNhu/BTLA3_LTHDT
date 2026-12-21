#ifndef CONGVIECFACTORY_H
#define CONGVIECFACTORY_H

#include <memory>
#include <string>
#include "CongViecLapTrinh.h"
#include "CongViecKiemThu.h"

using namespace std;

class CongViecFactory {
public:
    static shared_ptr<CongViec> taoCongViec(
        const string& loai,
        const string& ma,
        const string& ten,
        int soNgay,
        double donGia,
        double tienDo = 0.0,
        const string& thuocTinhPhu1 = "",
        int thuocTinhPhu2 = 0
    );
};

#endif

