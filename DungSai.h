#pragma once
#include "CauHoi.h"

// Câu Đúng/Sai: trả lời D hoặc S
class DungSai : public CauHoi {
    char dapAn; // 'd' hoặc 's'
public:
    DungSai(const std::string& ma, const std::string& noiDung, double diem,
            const std::string& dapAn);
    void hienThi() const override;
    bool hopLe(const std::string& traLoi) const override;
    bool dung(const std::string& traLoi) const override;
    std::string dapAnDung() const override;
    std::string loai() const override { return "DS"; }
    std::string duLieu() const override { return std::string(1, dapAn); }
};
