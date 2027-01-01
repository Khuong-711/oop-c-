#include "LichSu.h"
#include <algorithm>
#include <fstream>
#include <sstream>
#include <stdexcept>
using namespace std;

KetQua::KetQua(const string& sv, double d, double t) : maSV(sv), diem(d), toiDa(t) {
    if (sv.empty() || !(t > 0 && d >= 0 && d <= t)) throw invalid_argument("Ket qua khong hop le");
}
vector<KetQua> LichSu::cuaSinhVien(const string& sv) const {
    vector<KetQua> r;
    for (const KetQua& k : ds)
        if (k.layMaSV() == sv) r.push_back(k);
    return r;
}
vector<KetQua> LichSu::xepHang() const {
    vector<KetQua> r = ds;
    stable_sort(r.begin(), r.end(), [](const KetQua& a, const KetQua& b) { return a.he10() > b.he10(); });
    return r;
}
bool LichSu::luu(const string& tep) const {
    ofstream f(tep);
    for (const KetQua& k : ds) f << k.layMaSV() << '|' << k.layDiem() << '|' << k.layToiDa() << '\n';
    return f.good();
}
void LichSu::doc(const string& tep) {
    ifstream f(tep);
    string dong, sv, d, t;
    while (getline(f, dong)) {
        stringstream ss(dong);
        if (getline(ss, sv, '|') && getline(ss, d, '|') && getline(ss, t))
            try { them(KetQua(sv, stod(d), stod(t))); } catch (const exception&) {}
    }
}
