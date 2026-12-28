#include "NganHang.h"
#include "DienKhuyet.h"
#include "DungSai.h"
#include "TracNghiem.h"
#include <fstream>
#include <sstream>
#include <stdexcept>
using namespace std;

bool NganHang::them(unique_ptr<CauHoi> c) {
    if (!c || tim(c->getMa())) return false;
    ds.push_back(move(c));
    return true;
}
bool NganHang::xoa(const string& ma) {
    for (auto it = ds.begin(); it != ds.end(); ++it)
        if (chuanHoa((*it)->getMa()) == chuanHoa(ma)) { ds.erase(it); return true; }
    return false;
}
const CauHoi* NganHang::tim(const string& ma) const {
    for (const auto& c : ds)
        if (chuanHoa(c->getMa()) == chuanHoa(ma)) return c.get();
    return nullptr;
}
vector<const CauHoi*> NganHang::loc(const string& tuKhoa, const string& loai) const {
    vector<const CauHoi*> kq;
    for (const auto& c : ds)
        if (chuanHoa(c->getNoiDung()).find(chuanHoa(tuKhoa)) != string::npos &&
            (loai.empty() || chuanHoa(loai) == chuanHoa(c->loai())))
            kq.push_back(c.get());
    return kq;
}
map<string, int> NganHang::thongKe() const {
    map<string, int> m;
    for (const auto& c : ds) ++m[c->loai()];
    return m;
}
bool NganHang::luu(const string& file) const {
    ofstream f(file);
    for (const auto& c : ds)
        f << c->loai() << '|' << c->getMa() << '|' << c->getNoiDung() << '|'
          << c->getDiem() << '|' << c->duLieu() << '\n';
    return f.good();
}
int NganHang::doc(const string& file) {
    ifstream f(file);
    string dong;
    int dem = 0;
    while (getline(f, dong)) {
        stringstream ss(dong);
        vector<string> p;
        string x;
        while (getline(ss, x, '|')) p.push_back(x);
        try { // chỉ rẽ nhánh theo loại khi TẠO đối tượng
            unique_ptr<CauHoi> c;
            if (p.size() == 9 && p[0] == "TN")
                c.reset(new TracNghiem(p[1], p[2], stod(p[3]), {p[4], p[5], p[6], p[7]}, p[8]));
            else if (p.size() == 5 && p[0] == "DS")
                c.reset(new DungSai(p[1], p[2], stod(p[3]), p[4]));
            else if (p.size() == 5 && p[0] == "DK")
                c.reset(new DienKhuyet(p[1], p[2], stod(p[3]), p[4]));
            if (them(move(c))) ++dem;
        } catch (const exception&) { /* bỏ qua dòng lỗi */ }
    }
    return dem;
}
