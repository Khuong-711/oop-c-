#pragma once
#include "CauHoi.h"

class LuaChon {
    std::string noiDung;
    bool laDung;
public:
    LuaChon(const std::string& noiDung, bool laDung);
    const std::string& layNoiDung() const { return noiDung; }
    bool dung() const { return laDung; }
};

class CauTracNghiem : public CauHoi {
    std::vector<LuaChon> luaChon; // đúng 4 lựa chọn, 1 đáp án đúng
    int viTriDung() const;
public:
    CauTracNghiem(const std::string& ma, const std::string& nd, double diem,
                  const std::vector<LuaChon>& luaChon);
    void hienThi() const override;
    std::string loai() const override { return "TN"; }
    std::string duLieu() const override;
    std::string dapAnDung() const override;
    std::unique_ptr<CauTraLoi> traLoi(const std::string& s) const override;
    bool kiemTra(int chon) const { return chon == viTriDung(); }
};

class TraLoiTracNghiem : public CauTraLoi {
    CauTracNghiem cau; // bản sao câu hỏi tại lúc trả lời
    int chon;          // -1 = bỏ trống
public:
    TraLoiTracNghiem(const CauTracNghiem& c, int chon) : cau(c), chon(chon) {}
    const CauHoi& cauHoi() const override { return cau; }
    bool dung() const override { return cau.kiemTra(chon); }
    std::string noiDungTraLoi() const override {
        return chon < 0 ? "(bo trong)" : std::string(1, char('A' + chon));
    }
};
