#include "Menu.h"
#include <iostream>
#include <stdexcept>
#include "DienKhuyet.h"
#include "DungSai.h"
#include "TracNghiem.h"
using namespace std;

void themCau(NganHang& nh) {
    string loai = chuanHoa(nhap("Loai (TN/DS/DK): "));
    if (loai != "tn" && loai != "ds" && loai != "dk") { cout << "Loai khong hop le\n"; return; }
    string ma = nhap("Ma: "), nd = nhap("Noi dung: ");
    try {
        string so = nhap("Diem: ");
        size_t daDoc = 0;
        double diem = stod(so, &daDoc);
        if (daDoc != so.size()) throw invalid_argument("Diem sai dinh dang");
        vector<string> lc;
        if (loai == "tn")
            for (char c = 'A'; c <= 'D'; ++c) lc.push_back(nhap(string(1, c) + ": "));
        string da = nhap("Dap an: ");
        unique_ptr<CauHoi> c;
        if (loai == "tn") c.reset(new TracNghiem(ma, nd, diem, lc, da));
        else if (loai == "ds") c.reset(new DungSai(ma, nd, diem, da));
        else c.reset(new DienKhuyet(ma, nd, diem, da));
        cout << (nh.them(move(c)) ? "Da them\n" : "Trung ma!\n");
    } catch (const exception& e) { cout << "Tu choi: " << e.what() << "\n"; }
}
