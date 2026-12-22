// NGUOI PHU TRACH: NGUYEN BAO NGOC
// FILE: BaoCao.cpp
#include "BaoCao.h"
#include "DuAn.h"
#include <iostream>
#include <iomanip>
using namespace std;
void BaoCao::inBaoCao(const DuAn& duAn) {
    cout << "\n========== BAO CAO DU AN ==========\n";
    cout << "Ma du an: " << duAn.getMaDA() << "\n";
    cout << "Ten du an: " << duAn.getTenDA() << "\n";
    cout << "Tong so ngay (cong don): " << duAn.soNgay() << " ngay\n";
    cout << fixed << setprecision(2)
         << "Tien do hoan thanh: " << duAn.tienDo() << "%\n";
    cout << fixed << setprecision(0)
         << "Tong chi phi: " << duAn.chiPhi() << " VND\n";
    cout << "===================================\n";
}
