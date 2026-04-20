#pragma once

class PhanSo {
private:
	int tu, mau;
public:
	PhanSo(int tu = 0, int mau = 1);
	void Nhap();
	void Xuat();
	void RutGon();
	PhanSo Cong(const PhanSo& a);
	bool SoSanh(const PhanSo& a);
	void Doi(PhanSo& a);
	int LayTu();
};