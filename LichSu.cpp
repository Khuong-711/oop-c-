#include "LichSu.h"
#include <algorithm>  
#include <cmath>       

static bool diemCaoHon(const KetQua& a, const KetQua& b) {
    return std::llround(a.getDiemHe10() * 1e9) > std::llround(b.getDiemHe10() * 1e9);
}

void LichSu::them(const KetQua& ketQua) {
    ds.push_back(ketQua);  
}

std::vector<KetQua> LichSu::cuaSinhVien(const std::string& maSV) const {
    std::vector<KetQua> timThay;
    for (const KetQua& kq : ds)
        if (kq.getMaSV() == maSV) timThay.push_back(kq); 
    return timThay;
}

std::vector<KetQua> LichSu::xepHang() const {
    std::vector<KetQua> bang = ds;  
    std::stable_sort(bang.begin(), bang.end(), diemCaoHon);
    return bang;
}
