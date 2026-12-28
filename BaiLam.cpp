#include "BaiLam.h"
#include <stdexcept>
using namespace std;

BaiLam::BaiLam(const string& sv, const vector<const CauHoi*>& d)
    : maSV(sv), de(d), traLoi(d.size()) {
    if (chuanHoa(sv).empty() || d.empty()) throw invalid_argument("Thieu ma SV hoac chua co cau hoi");
}
bool BaiLam::ghiTraLoi(size_t i, const string& t) {
    if (daNop || i >= de.size() || !de[i]->hopLe(t)) return false;
    traLoi[i] = t;
    return true;
}
bool BaiLam::nop() {
    if (daNop) return false;
    for (size_t i = 0; i < de.size(); ++i)
        if (de[i]->dung(traLoi[i])) tong += de[i]->getDiem(); // đa hình
    daNop = true;
    return true;
}
double BaiLam::toiDa() const {
    double s = 0;
    for (const CauHoi* c : de) s += c->getDiem();
    return s;
}
