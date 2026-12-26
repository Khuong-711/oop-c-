#pragma once
#include <string>


class KetQua {
private:
    std::string maSV;   
    double diem;        
    double toiDa;      
public:
    KetQua(const std::string& maSV, double diem, double toiDa);
    std::string getMaSV() const;
    double getDiem() const;
    double getToiDa() const;
    double getDiemHe10() const;   
};
