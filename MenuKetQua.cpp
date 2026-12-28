#include "Menu.h"
#include <iostream>
#include <stdexcept>
using namespace std;

void inKetQua(const vector<KetQua>& ds) {
    if (ds.empty()) cout << "Chua co ket qua\n";
    for (size_t i = 0; i < ds.size(); ++i)
        cout << i + 1 << ". " << ds[i].getMaSV() << "  " << ds[i].getDiem() << "/"
             << ds[i].getToiDa() << "  (he 10: " << ds[i].thang10() << ")\n";
}

