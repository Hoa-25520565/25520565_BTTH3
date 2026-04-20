#pragma once
#include <vector>
#include <string>

class cCandidate {
private:
	std::string ma;
	std::string ten;
	std::string ngaythangnamsinh;
	double diemtoan;
	double diemvan;
	double diemanh;
public:
	cCandidate();
	cCandidate(std::string ma, std::string ten, std::string
		ngaythangnamsinh, double diemtoan, double diemvan, double diemanh);
	void Nhap();
	void Xuat();
	double LayTongDiem();
};