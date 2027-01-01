#pragma once
#include "CauHoi.h"
#include <map>

// Nơi duy nhất tạo câu hỏi theo mã loại (dùng cho cả menu và đọc file)
std::vector<std::string> cacTruongNhap(const std::string& loai);
std::unique_ptr<CauHoi> taoCauHoi(const std::string& loai, const std::string& ma,
    const std::string& nd, const std::string& diem, const std::vector<std::string>& rieng);

class NganHang {
    std::vector<std::unique_ptr<CauHoi>> ds;
public:
    bool them(std::unique_ptr<CauHoi> c);
    bool xoa(const std::string& ma);
    std::vector<const CauHoi*> loc(const std::string& tuKhoa = "", const std::string& loai = "") const;
    std::map<std::string, int> thongKe() const;
    bool luu(const std::string& tep) const;
    int doc(const std::string& tep);
};
