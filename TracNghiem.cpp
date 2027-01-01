#include "TracNghiem.h"
#include <iostream>
#include <stdexcept>
using namespace std;

LuaChon::LuaChon(const string& nd, bool d) : noiDung(nd), laDung(d) {
    if (!vanBanHopLe(nd)) throw invalid_argument("Lua chon khong hop le");
}
CauTracNghiem::CauTracNghiem(const string& m, const string& nd, double d, const vector<LuaChon>& lc)
    : CauHoi(m, nd, d), luaChon(lc) {
    int soDung = 0;
    for (const LuaChon& l : luaChon) soDung += l.dung();
    if (luaChon.size() != 4 || soDung != 1) throw invalid_argument("Can 4 lua chon, 1 dap an dung");
}
int CauTracNghiem::viTriDung() const {
    int i = 0;
    while (!luaChon[i].dung()) ++i;
    return i;
}
void CauTracNghiem::hienThi() const {
    CauHoi::hienThi();
    for (size_t i = 0; i < luaChon.size(); ++i)
        cout << "   " << char('A' + i) << ". " << luaChon[i].layNoiDung() << "\n";
}
string CauTracNghiem::duLieu() const {
    string r;
    for (const LuaChon& l : luaChon) r += l.layNoiDung() + "|";
    return r + char('a' + viTriDung());
}
string CauTracNghiem::dapAnDung() const { return string(1, char('A' + viTriDung())); }
unique_ptr<CauTraLoi> CauTracNghiem::traLoi(const string& s) const {
    string x = chuanHoa(s);
    if (!x.empty() && (x.size() != 1 || x[0] < 'a' || x[0] > 'd')) return nullptr;
    return unique_ptr<CauTraLoi>(new TraLoiTracNghiem(*this, x.empty() ? -1 : x[0] - 'a'));
}
