#pragma once
#include <vector>
#include "Phanso.h"

class cDSPhanSo {
private:
	int n;
	std::vector<PhanSo> a;
public:
	cDSPhanSo();
	cDSPhanSo(int n);
	cDSPhanSo(std::vector<PhanSo> a);
	void Nhap();
	void Xuat();
	PhanSo TinhTongCacPhanSo();
	void TimPhanSoLonNhat();
	void TimPhanSoNhoNhat();
	void TimPhanSoCoTuLaSoNguyenToLonNhat();
	void SapXepTangDan();
	void SapXepGiamDan();
};