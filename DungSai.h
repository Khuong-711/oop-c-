#pragma once
#include "CauHoi.h"

class CauDungSai : public CauHoi {
    bool dapAn;
public:
    CauDungSai(const std::string& ma, const std::string& nd, double diem, const std::string& da);
    void hienThi() const override;
    std::string loai() const override { return "DS"; }
    std::string duLieu() const override { return dapAn ? "d" : "s"; }
    std::string dapAnDung() const override { return dapAn ? "Dung" : "Sai"; }
    std::unique_ptr<CauTraLoi> traLoi(const std::string& s) const override;
    bool kiemTra(const std::string& s) const { return chuanHoa(s) == duLieu(); }
};

class TraLoiDungSai : public CauTraLoi {
    CauDungSai cau;
    std::string chon;
public:
    TraLoiDungSai(const CauDungSai& c, const std::string& s) : cau(c), chon(s) {}
    const CauHoi& cauHoi() const override { return cau; }
    bool dung() const override { return cau.kiemTra(chon); }
    std::string noiDungTraLoi() const override { return chon.empty() ? "(bo trong)" : chon; }
};
