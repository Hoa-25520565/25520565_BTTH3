#pragma once
#include "Diem.h"
#include <vector>

class cDaGiac {
private:
	int n;
	std::vector<Diem> a;
public:
	cDaGiac();
	cDaGiac(const std::vector<Diem>& A);
	cDaGiac(int n);
	void Nhap();
	void Xuat();
	void KiemTraLoaiDaGiac();
	double TinhChuVi();
	double TinhDienTich();
	void TinhTien(double dx, double dy);
	void Quay(double goc, const Diem& tam);
	void PhongTo(double k, const Diem& tam);
	void ThuNho(double k, const Diem& tam);
};