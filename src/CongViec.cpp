#include "CongViec.h"

CongViec::CongViec(const string& ma, const string& ten)
    : maCV(ma), tenCV(ten), cha(NULL) {}

CongViec::~CongViec() {}

string CongViec::getMaCV() const { return maCV; }
string CongViec::getTenCV() const { return tenCV; }
NhomCongViec* CongViec::getCha() const { return cha; }
void CongViec::setCha(NhomCongViec* p) { cha = p; }
