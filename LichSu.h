#pragma once
#include <string>
#include <vector>

class KetQua {
    std::string maSV;
    double diem, toiDa;
public:
    KetQua(const std::string& sv, double diem, double toiDa);
    const std::string& layMaSV() const { return maSV; }
    double layDiem() const { return diem; }
    double layToiDa() const { return toiDa; }
    double he10() const { return diem * 10 / toiDa; }
};

class LichSu {
    std::vector<KetQua> ds;
public:
    void them(const KetQua& k) { ds.push_back(k); }
    std::vector<KetQua> cuaSinhVien(const std::string& sv) const;
    std::vector<KetQua> xepHang() const;
    bool luu(const std::string& tep) const;
    void doc(const std::string& tep);
};
