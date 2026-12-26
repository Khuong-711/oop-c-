#pragma once
#include <string>
#include <vector>
#include "KetQua.h"
class LichSu {
private:
    std::vector<KetQua> ds;  

public:
    void them(const KetQua& ketQua);                              
    std::vector<KetQua> cuaSinhVien(const std::string& maSV) const; 
    std::vector<KetQua> xepHang() const;                           
};
