#include <iostream>
#include <string>
#include <sstream>
#include <limits>
#include "cCandidate.h"
using namespace std;

/*
	Constructor mặc định
	Input: Không
	Output: Khởi tạo thí sinh với các thuộc tính rỗng hoặc bằng 0
	Hướng giải thuật:
	Gán chuỗi rỗng cho ma, ten, ngaythangnamsinh
	Gán 0 cho các điểm
*/
cCandidate::cCandidate():ma(""),ten(""),ngaythangnamsinh(""),diemtoan(0),diemvan(0),diemanh(0){}

/*
	Constructor có tham số
	Input: ma, ten, ngaythangnamsinh, điểm toán, văn, anh
	Output: Khởi tạo thí sinh với thông tin tương ứng
	Hướng giải thuật:
	Gán trực tiếp các tham số vào thuộc tính
*/
cCandidate::cCandidate(string ma, string ten, string ngaythangnamsinh, double diemtoan, double diemvan, double diemanh) :
	ma(ma), ten(ten), ngaythangnamsinh(ngaythangnamsinh),
	diemtoan(diemtoan), diemvan(diemvan), diemanh(diemanh) {}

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
	Hàm nhập thông tin thí sinh
	Input: Nhập từ bàn phím
	Output: Cập nhật các thuộc tính của thí sinh
	Hướng giải thuật:
	- Nhập ma, ten bằng getline
	- Nhập ngày sinh và kiểm tra hợp lệ
	- Nhập điểm toán, văn, anh
	- Kiểm tra điểm trong khoảng [0,10], nếu sai thì nhập lại
*/
void cCandidate::Nhap() {
	cout << "Nhap ma: ";
	getline(cin, ma);
	cout << "Nhap ten: ";
	getline(cin, ten);
	cout << "Nhap ngay thang nam sinh: ";
	getline(cin, ngaythangnamsinh);
	while (!KiemTraNgay(ngaythangnamsinh)) {
		cout << "Ngay thang nam sinh khong hop le, nhap lai: ";
		getline(cin, ngaythangnamsinh);
	}
	cout << "Nhap diem thi toan: ";
	while (!(cin >> diemtoan) || diemtoan < 0 || diemtoan > 10) {
		cout << "Diem toan khong hop le, nhap lai: ";
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	}
	cout << "Nhap diem thi van: ";
	while (!(cin >> diemvan) || diemvan < 0 || diemvan > 10) {
		cout << "Diem van khong hop le, nhap lai: ";
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	}
	cout << "Nhap diem thi anh: ";
	while (!(cin >> diemanh) || diemanh < 0 || diemanh > 10) {
		cout << "Diem anh khong hop le, nhap lai: ";
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	}
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

/*
	Hàm xuất thông tin thí sinh
	Input: Thí sinh hiện tại
	Output: In thông tin thí sinh ra màn hình
	Hướng giải thuật:
	- In các thuộc tính
	- Tính tổng điểm bằng cách cộng 3 môn và in tổng điểm
*/
void cCandidate::Xuat() {
	cout << "Ma: " << ma
		<< ", Ten: " << ten
		<< ", Ngay thang nam sinh: " << ngaythangnamsinh
		<< "\nDiem toan: " << diemtoan
		<< ", Diem van: " << diemvan
		<< ", Diem anh: " << diemanh
		<< ", Tong diem: " << diemtoan + diemvan + diemanh
		<< endl;
}

/*
	Hàm tính tổng điểm
	Input: Thí sinh hiện tại
	Output: Tổng điểm 3 môn
	Hướng giải thuật:
	Cộng điểm toán, văn, anh và trả về kết quả
*/
double cCandidate::LayTongDiem() {
	return diemtoan + diemvan + diemanh;
}