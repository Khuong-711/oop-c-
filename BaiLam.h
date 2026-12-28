#pragma once
#include "CauHoi.h"

// Tham chiếu câu hỏi, không sở hữu (Aggregation) - TV4
class BaiLam {
    std::string maSV;
    std::vector<const CauHoi*> de;
    std::vector<std::string> traLoi;
    bool daNop = false;
    double tong = 0;
public:
    BaiLam(const std::string& maSV, const std::vector<const CauHoi*>& de);
    bool ghiTraLoi(size_t i, const std::string& t); // false nếu đã nộp / sai định dạng
    bool nop();                                     // chỉ nộp 1 lần
    double diem() const { return tong; }
    double toiDa() const;
    bool daNopBai() const { return daNop; }
    const std::vector<const CauHoi*>& getDe() const { return de; }
    const std::vector<std::string>& getTraLoi() const { return traLoi; }
    const std::string& getMaSV() const { return maSV; }
};
