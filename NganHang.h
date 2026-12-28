#pragma once
#include "CauHoi.h"
#include <map>
#include <memory>

// Sở hữu câu hỏi (Composition) - TV3
class NganHang {
    std::vector<std::unique_ptr<CauHoi>> ds;
public:
    bool them(std::unique_ptr<CauHoi> c);          // false nếu trùng mã
    bool xoa(const std::string& ma);
    const CauHoi* tim(const std::string& ma) const;
    std::vector<const CauHoi*> loc(const std::string& tuKhoa = "", const std::string& loai = "") const;
    std::map<std::string, int> thongKe() const;
    bool luu(const std::string& file) const;
    int doc(const std::string& file);              // trả về số câu nạp được
};
