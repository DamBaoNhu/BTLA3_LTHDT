#include "BaoCao.h"
#include <iomanip>

void BaoCao::inBaoCao(const NhomCongViec& duAn) {
    cout << "\n";
    cout << "====================================\n";
    cout << "          BAO CAO DU AN\n";
    cout << "====================================\n";

    cout << "Ten du an: " << duAn.getTen() << endl;

    cout << "Tong so ngay: "
         << duAn.soNgay() << " ngay\n";

    cout << "Tong chi phi: "
         << fixed << setprecision(0)
         << duAn.chiPhi() << " VND\n";

    cout << "Tien do hoan thanh: "
         << fixed << setprecision(2)
         << duAn.tienDo() << "%\n";

    cout << "====================================\n";
}


