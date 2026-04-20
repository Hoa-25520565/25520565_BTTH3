#pragma once

class Diem {
private:
	double x;
	double y;
public:
	Diem();
	Diem(double x, double y);
	void Nhap();
	void Xuat();
	void TinhTien(double dx, double dy);
	double TinhDoDai(const Diem& a);
	void Quay(double goc, const Diem& tam);
	void PhongTo(double k, const Diem& tam);
	void ThuNho(double k, const Diem& tam);
	double LayX() const;
	double LayY() const;
};