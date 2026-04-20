#pragma once
#include <string>

class cNhanVienSX {
private:
	std::string manv;
	std::string hoten;
	std::string ngaysinh;
	int sanpham;
	double dongia;
public:
	cNhanVienSX();
	cNhanVienSX(std::string manv, std::string hoten, std::string ngaysinh, int sanpham, double dongia);
	void Nhap();
	void Xuat();
	double TinhLuong();
	bool SoSanhNgaySinh(const cNhanVienSX& a);
};