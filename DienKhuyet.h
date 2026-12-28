#pragma once
#include "CauHoi.h"

// Câu điền khuyết: có thể chấp nhận nhiều đáp án, cách nhau bởi ';'
class DienKhuyet : public CauHoi {
    std::string dapAn;
public:
    DienKhuyet(const std::string& ma, const std::string& noiDung, double diem,
               const std::string& dapAn);
    void hienThi() const override;
    bool hopLe(const std::string& traLoi) const override;
    bool dung(const std::string& traLoi) const override;
    std::string dapAnDung() const override;
    std::string loai() const override { return "DK"; }
    std::string duLieu() const override { return dapAn; }
};
