#include "DienKhuyet.h"
#include <iostream>
#include <stdexcept>
#include <sstream>
using namespace std;

DienKhuyet::DienKhuyet(const string& ma, const string& noiDung, double diem, const string& da)
    : CauHoi(ma, noiDung, diem), dapAn(da) {
    if (!vanBanHopLe(da)) throw invalid_argument("Dap an khong hop le");
}

void DienKhuyet::hienThi() const {
    CauHoi::hienThi();
    cout << "   (Dien vao cho trong)\n";
}

bool DienKhuyet::hopLe(const string& traLoi) const {
    return !chuanHoa(traLoi).empty();
}

// Tách chuỗi đáp án theo ';' rồi so từng đáp án (không phân biệt hoa thường)
bool DienKhuyet::dung(const string& traLoi) const {
    if (!hopLe(traLoi)) return false;
    stringstream ss(dapAn);
    string mot;
    while (getline(ss, mot, ';'))
        if (chuanHoa(mot) == chuanHoa(traLoi)) return true;
    return false;
}

string DienKhuyet::dapAnDung() const { return dapAn; }
