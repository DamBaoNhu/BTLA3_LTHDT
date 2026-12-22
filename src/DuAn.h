#ifndef DUAN_H
#define DUAN_H
#include <string>
#include <vector>
#include <memory>
#include "CongViec.h"
using namespace std;
class DuAn {
private:
    string maDA, tenDA;
    vector<shared_ptr<CongViec> > danhSachCongViec;
    bool tonTaiMaTrongCay(const CongViec* cv, const string& ma) const;
public:
    DuAn(const string& ma, const string& ten);
    string getMaDA() const;
    string getTenDA() const;
    bool themCongViec(const shared_ptr<CongViec>& cv);
    const vector<shared_ptr<CongViec> >& getDanhSachCongViec() const;
    CongViec* timCongViec(const string& ma) const;
    double tienDo() const;
    double chiPhi() const;
    int soNgay() const;
    void inCayCongViec() const;
};
#endif
