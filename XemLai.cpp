#include "XemLai.h"
#include <iostream>
using namespace std;

void xemLai(const BaiThi& bai) {
    if (!bai.daNopBai()) return; // chỉ lộ đáp án sau khi nộp
    for (size_t i = 0; i < bai.soCau(); ++i) {
        bai.cau(i).hienThi();
        const CauTraLoi* t = bai.traLoiCua(i);
        cout << "   Ban tra loi: " << (t ? t->noiDungTraLoi() : "(bo trong)")
             << (t && t->dung() ? " -> DUNG" : " -> SAI")
             << "\n   Dap an: " << bai.cau(i).dapAnDung() << "\n";
    }
}
