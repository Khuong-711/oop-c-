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
    const string TEP_CH = "cauhoi.txt", TEP_KQ = "ketqua.txt";
    NganHang nh;
    LichSu ls;
    ls.doc(TEP_KQ);
    auto luuCauHoi = [&]() { if (!nh.luu(TEP_CH)) cout << "Khong luu duoc file\n"; };
    if (nh.doc(TEP_CH) == 0) {
        cout << "Chua co cau hoi.\n";
        while (chuanHoa(nhap("Them cau hoi? (c/k): ")) == "c") { themCauHoi(nh); luuCauHoi(); }
    }
    while (true) {
        cout << "\n1.Xem 2.Them 3.Xoa 4.Tim/loc 5.Thong ke\n6.Lam bai 7.Lich su SV 8.Xep hang 0.Thoat\n";
        string c = nhap("Chon: ");
        if (c == "1") for (const CauHoi* q : nh.loc()) q->hienThi();
        else if (c == "2") { themCauHoi(nh); luuCauHoi(); }
        else if (c == "3") {
            if (nh.xoa(nhap("Ma: "))) { luuCauHoi(); cout << "Da xoa\n"; }
            else cout << "Khong tim thay\n";
        } else if (c == "4") {
            string k = nhap("Tu khoa: "), l = nhap("Loai (Enter = tat ca): ");
            auto kq = nh.loc(k, l);
            for (const CauHoi* q : kq) q->hienThi();
            cout << "Tim thay " << kq.size() << " cau\n";
        } else if (c == "5") for (const auto& p : nh.thongKe()) cout << p.first << ": " << p.second << " cau\n";
        else if (c == "6") { lamBaiThi(nh, ls); if (!ls.luu(TEP_KQ)) cout << "Khong luu duoc ket qua\n"; }
        else if (c == "7") inKetQua(ls.cuaSinhVien(nhap("Ma SV: ")));
        else if (c == "8") inKetQua(ls.xepHang());
        else if (c == "0") break;
        else cout << "Lua chon khong hop le\n";
    }
}
