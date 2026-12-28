#include "Menu.h"
#include <iostream>
#include <stdexcept>
#include "BaiLam.h"
#include "XemLai.h"
#include <cstdlib>
using namespace std;

void lamBai(const NganHang& nh, LichSu& ls) {
    auto de = nh.loc();
    try {
        BaiLam bai(nhap("Ma SV: "), de);
        for (size_t i = 0; i < de.size(); ++i) {
            de[i]->hienThi();
            while (true) {
                string t = nhap("Tra loi (Enter = bo qua): ");
                if (t.empty() || bai.ghiTraLoi(i, t)) break;
                cout << "Sai dinh dang, nhap lai\n";
            }
        }
        while (chuanHoa(nhap("Nhap 'nop' de nop bai, so cau de sua: ")) != "nop") {
            string so = nhap("So thu tu cau: ");
            size_t i = strtoul(so.c_str(), nullptr, 10);
            if (i < 1 || i > de.size()) { cout << "Khong co cau nay\n"; continue; }
            de[i - 1]->hienThi();
            cout << (bai.ghiTraLoi(i - 1, nhap("Tra loi moi: ")) ? "Da sua\n" : "Tu choi\n");
        }
        bai.nop();
        ls.them(KetQua(bai.getMaSV(), bai.diem(), bai.toiDa()));
        cout << "Diem: " << bai.diem() << "/" << bai.toiDa() << "\n";
        if (bai.daNopBai() && chuanHoa(nhap("Xem lai bai? (c/k): ")) == "c")
            xemLai(bai.getDe(), bai.getTraLoi());
        if (!bai.ghiTraLoi(0, "A")) cout << "Bai da nop, khong the sua.\n";
    } catch (const exception& e) { cout << "Loi: " << e.what() << "\n"; }
}
