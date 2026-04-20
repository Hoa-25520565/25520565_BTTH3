#include <iostream>
#include <cmath>
#include "cTamGiac.h"
using namespace std;

/*
	Constructor mặc định
	Input: Không
	Output: Khởi tạo tam giác với 3 đỉnh A(0,0), B(1,0), C(0,1)
	Hướng giải thuật:
	Gán tọa độ 3 đỉnh A, B, C của tam giác mặc định
*/
cTamGiac::cTamGiac() :A(0, 0), B(1, 0), C(0, 1) {}

/*
	Constructor có tham số (3 điểm)
	Input: 3 điểm A, B, C
	Output: Khởi tạo tam giác với 3 đỉnh tương ứng
	Hướng giải thuật:
	Gán tọa độ 3 đỉnh A, B, C của tam giác với 3 điểm tham số đầu vào
*/
cTamGiac::cTamGiac(const Diem& A, const Diem& B, const Diem& C) :A(A), B(B), C(C) {}

/*
	Constructor có tham số (tọa độ)
	Input: 6 số thực Ax, Ay, Bx, By, Cx, Cy
	Output: Khởi tạo tam giác từ tọa độ 3 điểm
	Hướng giải thuật:
	Tạo 3 đỉnh A, B, C của tam giác từ các tọa độ
*/
cTamGiac::cTamGiac(double Ax, double Ay, double Bx, double By, double Cx, double Cy) :A(Ax, Ay), B(Bx, By), C(Cx, Cy) {}

/*
	Hàm nhập tam giác
	Input: Nhập tọa độ 3 điểm A, B, C từ bàn phím
	Output: Lưu tam giác hợp lệ
	Hướng giải thuật:
	- Gọi hàm Nhập của class Diem để nhập 3 điểm
	- Tính độ dài 3 cạnh bằng hàm TinhDoDai của class Diem
	- Kiểm tra điều kiện tam giác bằng bất đẳng thức tam giác
	(a + b > c, b + c > a, c + a > b)
	- Nếu sai thì nhập lại
*/
void cTamGiac::Nhap() {
	cout << "Nhap dinh A: " << endl;
	A.Nhap();
	cout << "Nhap dinh B: " << endl;
	B.Nhap();
	cout << "Nhap dinh C: " << endl;
	C.Nhap();
	double a = B.TinhDoDai(C);
	double b = C.TinhDoDai(A);
	double c = A.TinhDoDai(B);
	while (a + b <= c || b + c <= a || c + a <= b) {
		cout << "Tam giac khong hop le, nhap lai:\n";
		cout << "Nhap dinh A: " << endl;
		A.Nhap();
		cout << "Nhap dinh B: " << endl;
		B.Nhap();
		cout << "Nhap dinh C: " << endl;
		C.Nhap();
		double a = B.TinhDoDai(C);
		double b = C.TinhDoDai(A);
		double c = A.TinhDoDai(B);
	}
}

/*
	Hàm xuất tam giác
	Input: Tam giác hiện tại
	Output: In ra tọa độ 3 đỉnh
	Hướng giải thuật:
	Gọi hàm Xuat của class Diem cho từng điểm và in ra
	với định dạng A(x, y), B(x, y), C(x, y)
*/
void cTamGiac::Xuat() {
	cout << "A";
	A.Xuat();
	cout << ", B";
	B.Xuat();
	cout << ", C";
	C.Xuat();
	cout << endl;
}

/*
	Hàm so sánh hai số thực
	Input: 2 số thực a, b
	Output: Nếu bằng nhau thì trả về true, không thì false
	Hướng giải thuật:
	Vì sai số của số thực nên so sánh thông qua sai số cho phép EPS=1e-5
*/
bool SoSanh(double a, double b) {
	const double EPS = 1e-5;
	return abs(a - b) < EPS;
}

/*
	Hàm kiểm tra loại tam giác
	Input: Tam giác hiện tại
	Output: In ra loại tam giác
	Hướng giải thuật:
	Tính độ dài 3 cạnh và so sánh để xác định loại tam giác:
	- Nếu thỏa mãn định lý Pytago và có 2 cạnh bằng nhau là tam giác vuông cân
	- Nếu thỏa mãn định lý Pytago và không có 2 cạnh nào bằng nhau là tam giác vuông
	- Nếu cả 3 cạnh đều bằng nhau là tam giác đều
	- Nếu không thỏa mãn định lý Pytago, cả 3 cạnh không bằng nhau mà có 2 cạnh bằng
	nhau là tam giác cân
	- Nếu không thỏa bất kỳ điều kiện nào ở trên là tam giác thường
*/
void cTamGiac::KiemTraLoaiTamGiac() {
	double a = B.TinhDoDai(C);
	double b = C.TinhDoDai(A);
	double c = A.TinhDoDai(B);
	if (SoSanh(a * a + b * b, c * c) || SoSanh(b * b + c * c, a * a) || SoSanh(c * c + a * a, b * b)) {
		if (!SoSanh(a, b) && !SoSanh(b, c) && !SoSanh(c, a))
			cout << "Tam giac vuong" << endl;
		else cout << "Tam giac vuong can" << endl;
	}
	else if (SoSanh(a, b) && SoSanh(b, c))
		cout << "Tam giac deu" << endl;
	else if (SoSanh(a, b) || SoSanh(b, c) || SoSanh(c, a))
		cout << "Tam giac can" << endl;
	else cout << "Tam giac thuong" << endl;
}

/*
	Hàm tính chu vi tam giác
	Input: Tam giác hiện tại
	Output: Chu vi tam giác
	Hướng giải thuật:
	- Tính độ dài 3 cạnh tam giác bằng hàm TinhDoDai của class Diem
	- Tính chu vi tam giác bằng tổng độ dài 3 cạnh
*/
double cTamGiac::TinhChuVi() {
	double a = B.TinhDoDai(C);
	double b = C.TinhDoDai(A);
	double c = A.TinhDoDai(B);
	return a + b + c;
}

/*
	Hàm tính diện tích tam giác
	Input: Tam giác hiện tại
	Output: Diện tích tam giác
	Hướng giải thuật:
	- Tính độ dài 3 cạnh tam giác bằng hàm TinhDoDai của class Diem
	- Gán giá trị p bằng nửa chu vi tam giác
	- Áp dụng công thức Heron để tính diện tích tam giác
	S=sqrt(p(p-a)(p-b)(p-c))
*/
double cTamGiac::TinhDienTich() {
	double a = B.TinhDoDai(C);
	double b = C.TinhDoDai(A);
	double c = A.TinhDoDai(B);
	double p = (a + b + c) / 2;
	return sqrt(p * (p - a) * (p - b) * (p - c));
}

/*
	Hàm tịnh tiến tam giác
	Input: 2 số thực dx, dy
	Output: Tam giác sau khi tịnh tiến
	Hướng giải thuật:
	Gọi hàm TinhTien của class Diem với các hệ số dx, dy để tịnh
	tiến từng đỉnh
*/
void cTamGiac::TinhTien(double dx, double dy) {
	A.TinhTien(dx, dy);
	B.TinhTien(dx, dy);
	C.TinhTien(dx, dy);
}

/*
	Hàm quay tam giác
	Input: Góc quay goc, tâm quay tam
	Output: Tam giác sau khi quay
	Hướng giải thuật:
	Gọi hàm Quay của class Diem với góc quay goc và tâm quay tam
	để quay từng đỉnh
*/
void cTamGiac::Quay(double goc, const Diem& tam) {
	A.Quay(goc, tam);
	B.Quay(goc, tam);
	C.Quay(goc, tam);
}

/*
	Hàm phóng to tam giác
	Input: Hệ số k, tâm phóng to tam
	Output: Tam giác sau khi phóng to
	Hướng giải thuật:
	Gọi hàm PhongTo của class Diem với hệ số k và tâm phóng to tam
	để phóng to từng đỉnh
*/
void cTamGiac::PhongTo(double k, const Diem& tam) {
	A.PhongTo(k, tam);
	B.PhongTo(k, tam);
	C.PhongTo(k, tam);
}

/*
	Hàm thu nhỏ tam giác
	Input: Hệ số k, tâm thu nhỏ tam
	Output: Tam giác sau khi thu nhỏ
	Hướng giải thuật:
	Gọi hàm ThuNho của class Diem với hệ số k và tâm thu nhỏ tam
	để thu nhỏ từng đỉnh
*/
void cTamGiac::ThuNho(double k, const Diem& tam) {
	A.ThuNho(k, tam);
	B.ThuNho(k, tam);
	C.ThuNho(k, tam);
}