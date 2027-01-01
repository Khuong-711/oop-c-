#include "Menu.h"
#include <iostream>
#include <stdexcept>
using namespace std;

void themCauHoi(NganHang& nh) {
    string loai = nhap("Loai (TN/DS/DK): ");
    auto truong = cacTruongNhap(loai);
    if (truong.empty()) { cout << "Loai khong hop le\n"; return; }
    string ma = nhap("Ma: "), nd = nhap("Noi dung: "), diem = nhap("Diem: ");
    vector<string> rieng;
    for (const string& t : truong) rieng.push_back(nhap(t + ": "));
    try {
        cout << (nh.them(taoCauHoi(loai, ma, nd, diem, rieng)) ? "Da them\n" : "Trung ma!\n");
    } catch (const exception& e) { cout << "Tu choi: " << e.what() << "\n"; }
}
