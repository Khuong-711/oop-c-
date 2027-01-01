#include "DienKhuyet.h"
#include <iostream>
#include <sstream>
#include <stdexcept>
using namespace std;

CauDienKhuyet::CauDienKhuyet(const string& m, const string& nd, double d, const string& da)
    : CauHoi(m, nd, d), dapAn(da) {
    if (!vanBanHopLe(da)) throw invalid_argument("Dap an khong hop le");
}
void CauDienKhuyet::hienThi() const { CauHoi::hienThi(); cout << "   (Dien vao cho trong)\n"; }
bool CauDienKhuyet::kiemTra(const string& s) const {
    stringstream ss(dapAn);
    string mot;
    while (getline(ss, mot, ';'))
        if (!chuanHoa(s).empty() && chuanHoa(mot) == chuanHoa(s)) return true;
    return false;
}
unique_ptr<CauTraLoi> CauDienKhuyet::traLoi(const string& s) const {
    return unique_ptr<CauTraLoi>(new TraLoiDienKhuyet(*this, chuanHoa(s)));
}
