#pragma once
#include "CauHoi.h"

class CauDienKhuyet : public CauHoi {
    std::string dapAn; // nhiều đáp án cách nhau bởi ';'
public:
    CauDienKhuyet(const std::string& ma, const std::string& nd, double diem, const std::string& da);
    void hienThi() const override;
    std::string loai() const override { return "DK"; }
    std::string duLieu() const override { return dapAn; }
    std::string dapAnDung() const override { return dapAn; }
    std::unique_ptr<CauTraLoi> traLoi(const std::string& s) const override;
    bool kiemTra(const std::string& s) const;
};

class TraLoiDienKhuyet : public CauTraLoi {
    CauDienKhuyet cau;
    std::string chu;
public:
    TraLoiDienKhuyet(const CauDienKhuyet& c, const std::string& s) : cau(c), chu(s) {}
    const CauHoi& cauHoi() const override { return cau; }
    bool dung() const override { return cau.kiemTra(chu); }
    std::string noiDungTraLoi() const override { return chu.empty() ? "(bo trong)" : chu; }
};
