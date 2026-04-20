#pragma once
#include <vector>
#include "cNhanVienVP.h"

class cDSNhanVienVP {
private:
	int n;
	std::vector<cNhanVienVP> a;
public:
	cDSNhanVienVP();
	cDSNhanVienVP(int n);
	cDSNhanVienVP(int n, std::vector<cNhanVienVP> a);
	void Nhap();
	void Xuat();
	void TimNhanVienLuongCaoNhat();
	double TinhTongLuong();
	void TimNhanVienTuoiCaoNhat();
	void SapXepTangDanTheoLuong();
};