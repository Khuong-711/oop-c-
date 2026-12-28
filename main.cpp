#include "Menu.h"
#include <cstdlib>
#include <iostream>
using namespace std;

string nhap(const string& nhac) {
    cout << nhac;
    string s;
    if (!getline(cin, s)) exit(0);
    return s;
}
int main() {
    NganHang nh;
    LichSu ls;
    const string FILE_CH = "cauhoi.txt";
    auto luuFile = [&]() {
        if (!nh.luu(FILE_CH)) cout << "Khong luu duoc file!\n";
    };
    if (nh.doc(FILE_CH) == 0) {
        cout << "Chua co cau hoi trong " << FILE_CH << ".\n";
        while (chuanHoa(nhap("Them cau hoi? (c/k): ")) == "c") {
            themCau(nh);
            luuFile();
        }
    }
    while (true) {
        cout << "\n1.Xem 2.Them 3.Xoa 4.Tim/loc 5.Thong ke\n6.Lam bai 7.Lich su SV 8.Xep hang 0.Luu & thoat\n";
        string c = nhap("Chon: ");
        if (c == "1") for (const CauHoi* q : nh.loc()) q->hienThi();
        else if (c == "2") { themCau(nh); luuFile(); }
        else if (c == "3") {
            if (nh.xoa(nhap("Ma: "))) { cout << "Da xoa\n"; luuFile(); }
            else cout << "Khong tim thay\n";
        }
        else if (c == "4") {
            string k = nhap("Tu khoa (Enter = tat ca): "), l = nhap("Loai TN/DS/DK (Enter = tat ca): ");
            auto kq = nh.loc(k, l);
            for (const CauHoi* q : kq) q->hienThi();
            cout << "Tim thay " << kq.size() << " cau\n";
        }
        else if (c == "5") for (const auto& p : nh.thongKe()) cout << p.first << ": " << p.second << " cau\n";
        else if (c == "6") lamBai(nh, ls);
        else if (c == "7") inKetQua(ls.cuaSinhVien(nhap("Ma SV: ")));
        else if (c == "8") inKetQua(ls.xepHang());
        else if (c == "0") break;
        else cout << "Lua chon khong hop le\n";
    }
    cout << (nh.luu(FILE_CH) ? "Da luu\n" : "Khong luu duoc\n");
}
