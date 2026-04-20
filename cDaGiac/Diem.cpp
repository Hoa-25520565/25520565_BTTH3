#include <iostream>
#include <cmath>
#include "Diem.h"
#define PI 3.14159265358979323846
using namespace std;

/*
	Constructor mặc định
	Input: Không
	Output: Khởi tạo điểm có tọa độ (0,0)
	Hướng giải thuật:
	Gán x = 0, y = 0
*/
Diem::Diem() :x(0), y(0) {}

/*
	Constructor có tham số
	Input: 2 số thực x, y
	Output: Khởi tạo điểm với tọa độ (x, y)
	Hướng giải thuật:
	Gán x, y theo giá trị truyền vào
*/
Diem::Diem(double x, double y) : x(x), y(y) {}

/*
	Hàm nhập tọa độ điểm
	Input: Nhập x, y từ bàn phím
	Output: Gán giá trị cho x, y
	Hướng giải thuật:
	Nhập x, y từ bàn phím
*/
void Diem::Nhap() {
	cout << "Nhap hoanh do x: ";
	cin >> x;
	cout << "Nhap tung do y: ";
	cin >> y;
}

/*
	Hàm xuất tọa độ điểm
	Input: Tọa độ điểm hiện tại
	Output: Xuất điểm ra màn hình
	Hướng giải thuật:
	In ra theo định dạng (x, y)
*/
void Diem::Xuat() {
	cout << "(" << x << ", " << y << ")";
}

/*
	Hàm tịnh tiến điểm
	Input: 2 số thực dx, dy
	Output: Thay đổi tọa độ điểm sau khi tịnh tiến
	Hướng giải thuật:
	Tịnh tiến điểm bằng công thức:
	x = x + dx
	y = y + dy
*/
void Diem::TinhTien(double dx, double dy) {
	x += dx;
	y += dy;
}

/*
	Hàm tính khoảng cách giữa 2 điểm
	Input: Điểm hiện tại và 1 điểm a
	Output: Khoảng cách giữa điểm hiện tại và a
	Hướng giải thuật:
	Áp dụng công thức:
	sqrt((x - a.x)^2 + (y - a.y)^2)
*/
double Diem::TinhDoDai(const Diem& a) {
	return sqrt(pow(x - a.x, 2) + pow(y - a.y, 2));
}

/*
	Hàm quay điểm quanh một tâm
	Input: Điểm hiện tại, góc quay (độ), điểm tâm
	Output: Tọa độ điểm sau khi quay
	Hướng giải thuật:
	- Đổi góc sang radian
	- Áp dụng công thức quay:
	  x' = x0 + (x-x0)*cos(rad) - (y-y0)*sin(rad)
	  y' = y0 + (x-x0)*sin(rad) + (y-y0)*cos(rad)
*/
void Diem::Quay(double goc, const Diem& tam) {
	double rad = goc * PI / 180;
	double x0 = tam.LayX();
	double y0 = tam.LayY();
	double xMoi = x0 + (x - x0) * cos(rad) - (y - y0) * sin(rad);
	double yMoi = y0 + (x - x0) * sin(rad) + (y - y0) * cos(rad);
	x = xMoi;
	y = yMoi;
}

/*
	Hàm phóng to điểm
	Input: Điểm hiện tại, hệ số k, tâm phóng to
	Output: Tọa độ điểm sau khi phóng to
	Hướng giải thuật:
	Với k>1 áp dụng công thức
	x = x0 + k*(x - x0)
	y = y0 + k*(y - y0)
*/
void Diem::PhongTo(double k, const Diem& tam) {
	double x0 = tam.LayX();
	double y0 = tam.LayY();
	x = x0 + k * (x - x0);
	y = y0 + k * (y - y0);
}

/*
	Hàm thu nhỏ điểm
	Input: Điểm hiện tại, hệ số k, tâm thu nhỏ
	Output: Tọa độ sau khi thu nhỏ
	Hướng giải thuật:
	Tương tự hàm PhongTo với 0 < k < 1
	x = x0 + k*(x - x0)
	y = y0 + k*(y - y0)
*/
void Diem::ThuNho(double k, const Diem& tam) {
	double x0 = tam.LayX();
	double y0 = tam.LayY();
	x = x0 + k * (x - x0);
	y = y0 + k * (y - y0);
}

/*
	Getter hoành độ x
	Input: Điểm hiện tại
	Output: Hoành độ x của điểm đó
	Hướng giải thuật:
	Trả về giá trị x của điểm hiện tại
*/
double Diem::LayX() const {
	return x;
}

/*
	Getter tung độ y
	Input: Điểm hiện tại
	Output: Tung độ y của điểm đó
	Hướng giải thuật:
	Trả về giá trị y của điểm hiện tại
*/
double Diem::LayY() const {
	return y;
}