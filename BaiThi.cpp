#include "BaiThi.h"
#include <stdexcept>
using namespace std;

BaiThi::BaiThi(const string& sv, const vector<const CauHoi*>& d) : maSV(sv), de(d), traLoi(d.size()) {
    if (!vanBanHopLe(sv) || d.empty()) throw invalid_argument("Ma SV sai hoac chua co cau hoi");
}
bool BaiThi::ghiTraLoi(size_t i, const string& s) {
    if (daNop || i >= de.size()) return false;
    auto t = de[i]->traLoi(s);
    if (!t) return false;
    traLoi[i] = move(t);
    return true;
}
bool BaiThi::nop() {
    if (daNop) return false;
    daNop = true;
    return true;
}
double BaiThi::tongDiem() const {
    double s = 0;
    if (daNop)
        for (const auto& t : traLoi)
            if (t) s += t->diemDat(); // đa hình
    return s;
}
double BaiThi::diemToiDa() const {
    double s = 0;
    for (const CauHoi* c : de) s += c->layDiem();
    return s;
}
