#pragma once
#include "CauHoi.h"

// Câu trắc nghiệm: 4 lựa chọn, 1 đáp án đúng
class TracNghiem : public CauHoi {
    std::vector<std::string> luaChon;
    char dapAn; // lưu dạng chữ thường: a, b, c, d
public:
    TracNghiem(const std::string& ma, const std::string& noiDung, double diem,
               const std::vector<std::string>& luaChon, const std::string& dapAn);
    void hienThi() const override;
    bool hopLe(const std::string& traLoi) const override;
    bool dung(const std::string& traLoi) const override;
    std::string dapAnDung() const override;
    std::string loai() const override { return "TN"; }
    std::string duLieu() const override;
};
