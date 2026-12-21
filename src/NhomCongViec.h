// NGUOI PHU TRACH: NGUYEN BAO NGOC
// FILE: NhomCongViec.h
#ifndef NHOMCONGVIEC_H
#define NHOMCONGVIEC_H
#include "CongViec.h"
#include <vector>
#include <memory>
using namespace std;
class NhomCongViec : public CongViec {
private:
    vector<shared_ptr<CongViec> > danhSach;
public:
    NhomCongViec(const string& ma, const string& ten);
    bool chua(const CongViec* cv) const;
    bool chuaMa(const string& ma) const;
    bool themCongViec(const shared_ptr<CongViec>& cv);
    const vector<shared_ptr<CongViec> >& getDanhSach() const;
    double tienDo() const;
    double chiPhi() const;
    int soNgay() const;
    int soLuongCon() const;
    CongViec* layCon(int i) const;
    void hienThi(int muc = 0) const;
    ~NhomCongViec();
};
#endif
