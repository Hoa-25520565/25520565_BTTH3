#include <iostream>
#include <string>
#include <sstream>
#include <limits>
#include "cNhanVienVP.h"
using namespace std;

/*
	Constructor mặc định
	Input: Không
	Output: Khởi tạo nhân viên với thông tin rỗng, lương = 0
	Hướng giải thuật:
	Gán chuỗi rỗng cho mã, họ tên, ngày sinh và lương = 0
*/
cNhanVienVP::cNhanVienVP() :manv(""), hoten(""), ngaysinh(""), luong(0) {}

/*
	Constructor có tham số
	Input: mã, họ tên, ngày sinh, lương
	Output: Khởi tạo nhân viên với thông tin tương ứng
	Hướng giải thuật:
	Gán trực tiếp các tham số vào thuộc tính
*/
cNhanVienVP::cNhanVienVP(string manv, string hoten, string ngaysinh, double luong) :
	manv(manv), hoten(hoten), ngaysinh(ngaysinh), luong(luong) {}

/*
	Hàm kiểm tra năm nhuận
	Input: Năm y
	Output: true nếu là năm nhuận, ngược lại false
	Hướng giải thuật:
	Nếu năm chia hết cho 400 hoặc chia hết cho 4 nhưng không chia hết cho 100
	thì là năm nhuận
*/
bool LaNamNhuan(int y) {
	return (y % 400 == 0) || (y % 4 == 0 && y % 100 != 0);
}

/*
	Hàm kiểm tra ngày hợp lệ
	Input: Ngày d, tháng m, năm y
	Output: true nếu ngày hợp lệ, ngược lại false
	Hướng giải thuật:
	- Kiểm tra điều kiện cơ bản của ngày, tháng, năm
	- Xác định số ngày tối đa của từng tháng bằng cách gán vào mảng với chỉ số tương ứng
	- Nếu tháng 2 và là năm nhuận thì tối đa 29 ngày
	- So sánh ngày với số ngày tối đa
*/
bool HopLe(int d, int m, int y) {
	if (y < 0 || m < 1 || m > 12 || d < 1) return false;
	int NgayTrongThang[] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
	if (m == 2 && LaNamNhuan(y))
		return d <= 29;
	return d <= NgayTrongThang[m];
}

/*
	Hàm kiểm tra định dạng ngày tháng năm sinh
	Input: Chuỗi ngày dạng dd/mm/yyyy
	Output: true nếu hợp lệ, ngược lại false
	Hướng giải thuật:
	- Dùng stringstream để tách ngày, tháng, năm
	- Kiểm tra định dạng dấu '/'
	- Gọi hàm HopLe để kiểm tra tính hợp lệ của ngày tháng năm
*/
bool KiemTraNgay(string s) {
	int d, m, y;
	char c1, c2;
	stringstream ss(s);
	ss >> d >> c1 >> m >> c2 >> y;
	if (ss.fail() || c1 != '/' || c2 != '/')
		return false;
	return HopLe(d, m, y);
}

/*
	Hàm nhập thông tin nhân viên
	Input: Nhập từ bàn phím
	Output: Cập nhật thông tin nhân viên
	Hướng giải thuật:
	- Nhập mã, họ tên và ngày sinh bằng getline
	- Kiểm tra tính hợp lệ của ngày sinh
	- Nhập lương và kiểm tra hợp lệ (>=0)
	- Dùng cin.ignore() để tránh lỗi bộ nhớ đệm
*/
void cNhanVienVP::Nhap() {
	cout << "Nhap ma nhan vien: ";
	getline(cin, manv);
	cout << "Nhap ho ten: ";
	getline(cin, hoten);
	cout << "Nhap ngay sinh: ";
	getline(cin, ngaysinh);
	while (!KiemTraNgay(ngaysinh)) {
		cout << "Ngay sinh khong hop le, nhap lai: ";
		getline(cin, ngaysinh);
	}
	cout << "Nhap luong: ";
	while (!(cin >> luong) || luong < 0) {
		cout << "Luong khong hop le, nhap lai: ";
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	}
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

/*
	Hàm xuất thông tin nhân viên
	Input: Nhân viên hiện tại
	Output: In thông tin ra màn hình
	Hướng giải thuật:
	In lần lượt các thuộc tính
*/
void cNhanVienVP::Xuat() {
	cout << "Ma nhan vien: " << manv
		<< ", Ho ten: " << hoten
		<< ", Ngay sinh: " << ngaysinh
		<< ", Luong: " << luong << endl;
}

/*
	Hàm lấy lương
	Input: Nhân viên hiện tại
	Output: Giá trị lương của nhân viên
	Hướng giải thuật:
	Trả về thuộc tính luong
*/
double cNhanVienVP::LayLuong() {
	return luong;
}

/*
	Hàm so sánh ngày sinh
	Input: Nhân viên hiện tại và nhân viên a
	Output: true nếu nhân viên hiện tại sinh sớm hơn a, nếu không thì false
	Hướng giải thuật:
	- Tách ngày tháng năm bằng stringstream
	- So sánh năm → tháng → ngày
*/

bool cNhanVienVP::SoSanhNgaySinh(const cNhanVienVP& a) {
	int d, m, y, da, ma, ya;
	char c;
	stringstream ss1(ngaysinh);
	ss1 >> d >> c >> m >> c >> y;
	stringstream ss2(a.ngaysinh);
	ss2 >> da >> c >> ma >> c >> ya;
	if (y != ya) return y < ya;
	else {
		if (m != ma) return m < ma;
		else return d < da;
	}
}