#include "TracNghiem.h"
#include <iostream>
#include <stdexcept>
using namespace std;

// Gọi constructor lớp cha trước để kiểm tra mã, nội dung, điểm
TracNghiem::TracNghiem(const string& ma, const string& noiDung, double diem,
                       const vector<string>& lc, const string& da)
    : CauHoi(ma, noiDung, diem), luaChon(lc), dapAn(0) {
    if (luaChon.size() != 4) throw invalid_argument("Can dung 4 lua chon");
    for (const string& s : luaChon)
        if (!vanBanHopLe(s)) throw invalid_argument("Lua chon khong hop le");
    if (!TracNghiem::hopLe(da)) throw invalid_argument("Dap an phai la A-D");
    dapAn = chuanHoa(da)[0];
}

// In phần chung của lớp cha, rồi in thêm 4 lựa chọn
void TracNghiem::hienThi() const {
    CauHoi::hienThi();
    for (size_t i = 0; i < luaChon.size(); ++i)
        cout << "   " << char('A' + i) << ". " << luaChon[i] << "\n";
}

// Đúng định dạng: đúng 1 chữ cái từ a đến d
bool TracNghiem::hopLe(const string& traLoi) const {
    string x = chuanHoa(traLoi);
    return x.size() == 1 && x[0] >= 'a' && x[0] <= 'd';
}

bool TracNghiem::dung(const string& traLoi) const {
    return hopLe(traLoi) && chuanHoa(traLoi)[0] == dapAn;
}

// Phần dữ liệu riêng để lưu file: A|B|C|D|đáp án
string TracNghiem::duLieu() const {
    string kq;
    for (const string& s : luaChon) kq += s + "|";
    return kq + dapAn;
}

string TracNghiem::dapAnDung() const {
    int i = dapAn - 'a';
    return string(1, char('A' + i)) + ". " + luaChon[i];
}
