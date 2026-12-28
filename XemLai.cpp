#include "XemLai.h"
#include <iostream>
using namespace std;

void xemLai(const vector<const CauHoi*>& de, const vector<string>& traLoi) {
    for (size_t i = 0; i < de.size() && i < traLoi.size(); ++i) {
        de[i]->hienThi(); // đa hình
        cout << "   Ban tra loi: " << (traLoi[i].empty() ? "(bo trong)" : traLoi[i])
             << (de[i]->dung(traLoi[i]) ? " -> DUNG" : " -> SAI")
             << "\n   Dap an: " << de[i]->dapAnDung() << "\n";
    }
}
