#include "KetQua.h"
#include <cmath>
#include <stdexcept>

KetQua::KetQua(const std::string& maSV, double diem, double toiDa)
    : maSV(maSV), diem(diem), toiDa(toiDa) {
    if (maSV.find_first_not_of(" \t") == std::string::npos)
        throw std::invalid_argument("Ma sinh vien khong duoc de trong");
    if (!std::isfinite(toiDa) || toiDa <= 0)
        throw std::invalid_argument("Diem toi da phai lon hon 0");
    if (!(diem >= 0 && diem <= toiDa + 1e-9))
        throw std::invalid_argument("Diem phai tu 0 den diem toi da");
}

std::string KetQua::getMaSV() const { return maSV; }
double KetQua::getDiem() const { return diem; }
double KetQua::getToiDa() const { return toiDa; }
double KetQua::getDiemHe10() const { return diem * 10 / toiDa; }
