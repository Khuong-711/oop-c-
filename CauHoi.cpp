#include "CauHoi.h"
#include <cctype>
#include <iostream>
#include <sstream>
#include <stdexcept>
using namespace std;

string chuanHoa(const string& s) {
    size_t a = s.find_first_not_of(" \t\r"), b = s.find_last_not_of(" \t\r");
    if (a == string::npos) return "";
    string r = s.substr(a, b - a + 1);
    for (char& c : r) c = static_cast<char>(tolower(static_cast<unsigned char>(c)));
    return r;
}

// '|' là ký tự phân cách trong file nên không được phép
bool vanBanHopLe(const string& s) {
    return !chuanHoa(s).empty() && s.find_first_of("|\n") == string::npos;
}

CauHoi::CauHoi(const string& m, const string& nd, double d) : ma(m), noiDung(nd), diem(d) {
    if (!vanBanHopLe(m) || !vanBanHopLe(nd)) throw invalid_argument("Ma/noi dung rong hoac chua '|'");
    if (!(d > 0 && d <= 10)) throw invalid_argument("Diem phai trong (0, 10]");
}
void CauHoi::hienThi() const {
    cout << "[" << ma << "] (" << diem << " diem) " << noiDung << "\n";
}

