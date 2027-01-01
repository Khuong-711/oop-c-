#include "Menu.h"
#include "XemLai.h"
#include <cstdlib>
#include <iostream>
#include <stdexcept>
using namespace std;

void lamBaiThi(const NganHang& nh, LichSu& ls) {
    try {
        BaiThi bai(nhap("Ma SV: "), nh.loc());
        for (size_t i = 0; i < bai.soCau(); ++i) {
            bai.cau(i).hienThi();
            while (!bai.ghiTraLoi(i, nhap("Tra loi (Enter = bo qua): "))) cout << "Sai dinh dang\n";
        }
        while (chuanHoa(nhap("Go 'nop' de nop, Enter de sua: ")) != "nop") {
            size_t i = strtoul(nhap("So thu tu cau: ").c_str(), nullptr, 10);
            if (i < 1 || i > bai.soCau()) { cout << "Khong co cau nay\n"; continue; }
            bai.cau(i - 1).hienThi();
            cout << (bai.ghiTraLoi(i - 1, nhap("Tra loi moi: ")) ? "Da sua\n" : "Tu choi\n");
        }
        bai.nop();
        KetQua kq(bai.layMaSV(), bai.tongDiem(), bai.diemToiDa());
        ls.them(kq);
        cout << "Diem: " << kq.layDiem() << "/" << kq.layToiDa() << " - He 10: " << kq.he10() << "\n";
        if (chuanHoa(nhap("Xem lai bai? (c/k): ")) == "c") xemLai(bai);
    } catch (const exception& e) { cout << "Loi: " << e.what() << "\n"; }
}
void inKetQua(const vector<KetQua>& ds) {
    if (ds.empty()) cout << "Chua co ket qua\n";
    for (size_t i = 0; i < ds.size(); ++i)
        cout << i + 1 << ". " << ds[i].layMaSV() << "  " << ds[i].layDiem() << "/"
             << ds[i].layToiDa() << "  (he 10: " << ds[i].he10() << ")\n";
}
