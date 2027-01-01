#pragma once
#include <memory>
#include <string>
#include <vector>
class CauTraLoi;

class CauHoi { // lớp trừu tượng
    std::string ma, noiDung;
    double diem;
public:
    CauHoi(const std::string& ma, const std::string& noiDung, double diem);
    virtual ~CauHoi() = default;
    const std::string& layMa() const { return ma; }
    const std::string& layNoiDung() const { return noiDung; }
    double layDiem() const { return diem; }
    virtual void hienThi() const;
    virtual std::string loai() const = 0;
    virtual std::string duLieu() const = 0;    // phần riêng khi lưu file
    virtual std::string dapAnDung() const = 0;
    // trả về nullptr nếu sai định dạng; chuỗi rỗng = bỏ trống
    virtual std::unique_ptr<CauTraLoi> traLoi(const std::string& s) const = 0;
};

class CauTraLoi {
public:
    virtual ~CauTraLoi() = default;
    virtual const CauHoi& cauHoi() const = 0;
    virtual bool dung() const = 0;
    virtual std::string noiDungTraLoi() const = 0;
    double diemDat() const { return dung() ? cauHoi().layDiem() : 0; }
};

std::string chuanHoa(const std::string& s);
bool vanBanHopLe(const std::string& s);
