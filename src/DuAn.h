
#ifndef DUAN_H
#define DUAN_H

#include <string>
#include <vector>
#include <memory>
#include "CongViec.h"

using namespace std;

class DuAn {
private:
    string maDA;
    string tenDA;

    // Danh sach cac cong viec cap cao nhat trong du an
    vector<shared_ptr<CongViec>> danhSachCongViec;

public:
    // Ham khoi tao
    DuAn(string ma, string ten);

    // Ham lay thong tin
    string getMaDA() const;
    string getTenDA() const;

    // Them cong viec vao du an
    bool themCongViec(const shared_ptr<CongViec>& cv);

    // Lay danh sach cong viec
    const vector<shared_ptr<CongViec>>& getDanhSachCongViec() const;

    // Cac ham tinh toan
    double tienDo() const;
    double chiPhi() const;
    int soNgay() const;

    // Hien thi cay cong viec
    void inCayCongViec() const;
};

#endif

