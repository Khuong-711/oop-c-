#include "DungSai.h"
#include <iostream>
#include <stdexcept>
using namespace std;

CauDungSai::CauDungSai(const string& m, const string& nd, double d, const string& da)
    : CauHoi(m, nd, d), dapAn(chuanHoa(da) == "d") {
    if (!dapAn && chuanHoa(da) != "s") throw invalid_argument("Dap an phai la D hoac S");
}
void CauDungSai::hienThi() const { CauHoi::hienThi(); cout << "   (D = Dung, S = Sai)\n"; }
unique_ptr<CauTraLoi> CauDungSai::traLoi(const string& s) const {
    string x = chuanHoa(s);
    if (!x.empty() && x != "d" && x != "s") return nullptr;
    return unique_ptr<CauTraLoi>(new TraLoiDungSai(*this, x));
}
