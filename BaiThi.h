#pragma once
#include "CauHoi.h"

class BaiThi {
    std::string maSV;
    std::vector<const CauHoi*> de;                    // Aggregation
    std::vector<std::unique_ptr<CauTraLoi>> traLoi;   // Composition
    bool daNop = false;
public:
    BaiThi(const std::string& maSV, const std::vector<const CauHoi*>& de);
    bool ghiTraLoi(size_t i, const std::string& s);
    bool nop();
    bool daNopBai() const { return daNop; }
    const std::string& layMaSV() const { return maSV; }
    size_t soCau() const { return de.size(); }
    const CauHoi& cau(size_t i) const { return *de.at(i); }
    const CauTraLoi* traLoiCua(size_t i) const { return traLoi.at(i).get(); }
    double tongDiem() const;
    double diemToiDa() const;
};
