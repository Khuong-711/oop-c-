#pragma once
#include <string>
#include <vector>

class KetQua { // TV5
    std::string maSV;
    double diem, toiDa;
public:
    KetQua(const std::string& sv, double diem, double toiDa);
    const std::string& getMaSV() const { return maSV; }
    double getDiem() const { return diem; }
    double getToiDa() const { return toiDa; }
    double thang10() const { return diem * 10 / toiDa; }
};

class LichSu {
    std::vector<KetQua> ds;
public:
    void them(const KetQua& k) { ds.push_back(k); }
    std::vector<KetQua> cuaSinhVien(const std::string& sv) const;
    std::vector<KetQua> xepHang() const; // giảm dần theo thang 10
};
