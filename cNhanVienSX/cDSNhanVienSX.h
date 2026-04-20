#pragma once
#include <vector>
#include "cNhanVienSX.h"

class cDSNhanVienSX {
private:
	int n;
	std::vector<cNhanVienSX> a;
public:
	cDSNhanVienSX();
	cDSNhanVienSX(int n);
	cDSNhanVienSX(int n, std::vector<cNhanVienSX> a);
	void Nhap();
	void Xuat();
	void TimNhanVienLuongThapNhat();
	double TinhTongLuong();
	void TimNhanVienTuoiCaoNhat();
	void SapXepTangDanTheoLuong();
};