#pragma once
#include "LichSu.h"
#include "NganHang.h"

std::string nhap(const std::string& nhac);
void themCauHoi(NganHang& nh);
void lamBaiThi(const NganHang& nh, LichSu& ls);
void inKetQua(const std::vector<KetQua>& ds);
