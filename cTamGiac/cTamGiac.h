#pragma once
#include "Diem.h"

class cTamGiac {
private:
	Diem A;
	Diem B;
	Diem C;
public:
	cTamGiac();
	cTamGiac(const Diem& A, const Diem& B, const Diem& C);
	cTamGiac(double Ax, double Ay, double Bx, double By, double Cx, double Cy);
	void Nhap();
	void Xuat();
	void KiemTraLoaiTamGiac();
	double TinhChuVi();
	double TinhDienTich();
	void TinhTien(double dx, double dy);
	void Quay(double goc, const Diem& tam);
	void PhongTo(double k, const Diem& tam);
	void ThuNho(double k, const Diem& tam);
};