#pragma once
#include <string>

class cNhanVienVP {
private:
	std::string manv;
	std::string hoten;
	std::string ngaysinh;
	double luong;
public:
	cNhanVienVP();
	cNhanVienVP(std::string manv, std::string hoten, std::string ngaysinh, double luong);
	void Nhap();
	void Xuat();
	double LayLuong();
	bool SoSanhNgaySinh(const cNhanVienVP& a);
};