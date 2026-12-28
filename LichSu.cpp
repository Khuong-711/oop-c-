#include "LichSu.h"
#include <algorithm>
#include <stdexcept>
using namespace std;

KetQua::KetQua(const string& sv, double d, double t) : maSV(sv), diem(d), toiDa(t) {
    if (sv.empty() || t <= 0 || d < 0 || d > t) throw invalid_argument("Ket qua khong hop le");
}
vector<KetQua> LichSu::cuaSinhVien(const string& sv) const {
    vector<KetQua> r;
    for (const KetQua& k : ds)
        if (k.getMaSV() == sv) r.push_back(k);
    return r;
}
vector<KetQua> LichSu::xepHang() const {
    vector<KetQua> r = ds;
    stable_sort(r.begin(), r.end(),
                [](const KetQua& a, const KetQua& b) { return a.thang10() > b.thang10(); });
    return r;
}
