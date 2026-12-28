#pragma once
#include "LichSu.h"
#include "NganHang.h"
#include <string>

std::string nhap(const std::string& nhac);
void themCau(NganHang& nh);
void lamBai(const NganHang& nh, LichSu& ls);
void inKetQua(const std::vector<KetQua>& ds);
