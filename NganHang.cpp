#include "NganHang.h"
#include "DienKhuyet.h"
#include "DungSai.h"
#include "TracNghiem.h"
#include <fstream>
#include <sstream>
#include <stdexcept>
using namespace std;

vector<string> cacTruongNhap(const string& loai) {
    string l = chuanHoa(loai);
    if (l == "tn") return {"Lua chon A", "Lua chon B", "Lua chon C", "Lua chon D", "Dap an (A-D)"};
    if (l == "ds") return {"Dap an (D/S)"};
    if (l == "dk") return {"Dap an (nhieu dap an cach nhau ';')"};
    return {};
}
unique_ptr<CauHoi> taoCauHoi(const string& loai, const string& ma, const string& nd,
                             const string& diem, const vector<string>& r) {
    size_t daDoc = 0;
    double d = stod(diem, &daDoc);
    if (daDoc != diem.size()) throw invalid_argument("Diem sai dinh dang");
    string l = chuanHoa(loai);
    if (r.empty() || r.size() != cacTruongNhap(l).size()) throw invalid_argument("Sai loai cau hoi");
    if (l == "ds") return unique_ptr<CauHoi>(new CauDungSai(ma, nd, d, r[0]));
    if (l == "dk") return unique_ptr<CauHoi>(new CauDienKhuyet(ma, nd, d, r[0]));
    string da = chuanHoa(r[4]);
    vector<LuaChon> lc;
    for (int i = 0; i < 4; ++i) lc.emplace_back(r[i], da == string(1, char('a' + i)));
    return unique_ptr<CauHoi>(new CauTracNghiem(ma, nd, d, lc));
}
bool NganHang::them(unique_ptr<CauHoi> c) {
    if (!c) return false;
    for (const auto& x : ds)
        if (chuanHoa(x->layMa()) == chuanHoa(c->layMa())) return false;
    ds.push_back(move(c));
    return true;
}
bool NganHang::xoa(const string& ma) {
    for (auto it = ds.begin(); it != ds.end(); ++it)
        if (chuanHoa((*it)->layMa()) == chuanHoa(ma)) { ds.erase(it); return true; }
    return false;
}
vector<const CauHoi*> NganHang::loc(const string& k, const string& l) const {
    vector<const CauHoi*> r;
    for (const auto& c : ds)
        if (chuanHoa(c->layNoiDung()).find(chuanHoa(k)) != string::npos &&
            (l.empty() || chuanHoa(l) == chuanHoa(c->loai())))
            r.push_back(c.get());
    return r;
}
map<string, int> NganHang::thongKe() const {
    map<string, int> m;
    for (const auto& c : ds) ++m[c->loai()];
    return m;
}
bool NganHang::luu(const string& tep) const {
    ofstream f(tep);
    for (const auto& c : ds)
        f << c->loai() << '|' << c->layMa() << '|' << c->layNoiDung() << '|'
          << c->layDiem() << '|' << c->duLieu() << '\n';
    return f.good();
}
int NganHang::doc(const string& tep) {
    ifstream f(tep);
    string dong, x;
    int dem = 0;
    while (getline(f, dong)) {
        stringstream ss(dong);
        vector<string> p;
        while (getline(ss, x, '|')) p.push_back(x);
        if (p.size() < 5) continue;
        try {
            if (them(taoCauHoi(p[0], p[1], p[2], p[3], {p.begin() + 4, p.end()}))) ++dem;
        } catch (const exception&) { /* bỏ qua dòng lỗi */ }
    }
    return dem;
}
