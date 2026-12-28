#include "DungSai.h"
#include <iostream>
#include <stdexcept>
using namespace std;

DungSai::DungSai(const string& ma, const string& noiDung, double diem, const string& da)
    : CauHoi(ma, noiDung, diem), dapAn(0) {
    if (!DungSai::hopLe(da)) throw invalid_argument("Dap an phai la D hoac S");
    dapAn = chuanHoa(da)[0];
}

void DungSai::hienThi() const {
    CauHoi::hienThi();
    cout << "   (D = Dung, S = Sai)\n";
}

bool DungSai::hopLe(const string& traLoi) const {
    string x = chuanHoa(traLoi);
    return x == "d" || x == "s";
}

bool DungSai::dung(const string& traLoi) const {
    return hopLe(traLoi) && chuanHoa(traLoi)[0] == dapAn;
}

string DungSai::dapAnDung() const { return dapAn == 'd' ? "Dung" : "Sai"; }
