#pragma once
#include <vector>

class cDaThuc {
private:
	int n;
	std::vector<double> hs;
public:
	cDaThuc(int n = 0);
	cDaThuc(int n, std::vector<double> a);
	void Nhap();
	void Xuat();
	double TinhDaThuc(double x);
	void CongDaThuc(const cDaThuc& a);
	void TruDaThuc(const cDaThuc& a);
};