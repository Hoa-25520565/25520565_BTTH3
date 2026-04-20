#pragma once
#include <vector>

class cArray {
private:
	int n;
	std::vector<int> a;
public:
	cArray();
	cArray(int n);
	cArray(std::vector<int> a);
	void Nhap();
	void Xuat();
	void DemSoLanXuatHien(int x);
	void KiemTraMangTangDan();
	void TimPhanLeNhoNhat();
	void TimSoNguyenToLonNhat();
	void SapXepMangTangDan();
	void SapXepMangGiamDan();
};