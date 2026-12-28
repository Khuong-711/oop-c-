#pragma once
#include <string>
#include <vector>

// Lớp cơ sở trừu tượng (TV1)
class CauHoi {
    std::string ma, noiDung;
    double diem;
public:
    CauHoi(const std::string& ma, const std::string& noiDung, double diem);
    virtual ~CauHoi() = default;
    const std::string& getMa() const { return ma; }
    const std::string& getNoiDung() const { return noiDung; }
    double getDiem() const { return diem; }

    virtual void hienThi() const;
    virtual bool hopLe(const std::string& traLoi) const = 0; // đúng định dạng?
    virtual bool dung(const std::string& traLoi) const = 0;  // chấm
    virtual std::string dapAnDung() const = 0;       // dùng khi xem lại bài
    virtual std::string loai() const = 0;
    virtual std::string duLieu() const = 0;                  // phần riêng khi lưu file
};

std::string chuanHoa(const std::string& s); // bỏ khoảng trắng 2 đầu, chữ thường
bool vanBanHopLe(const std::string& s);
