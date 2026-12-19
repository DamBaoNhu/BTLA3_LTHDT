
#include "CongViec.h"

// Ham khoi tao
CongViec::CongViec(string ma, string ten) {
    maCV = ma;
    tenCV = ten;
}

// Ham huy ao
CongViec::~CongViec() {
}

// Ham lay ma cong viec
string CongViec::getMaCV() const {
    return maCV;
}

// Ham lay ten cong viec
string CongViec::getTenCV() const {
    return tenCV;
}

