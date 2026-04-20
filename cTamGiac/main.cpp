#include <iostream>
#include "cTamGiac.h"
using namespace std;

int main() {
	cTamGiac ABC;

	//Nhập và xuất tam giác
	cout << "Nhap tam giac ABC:\n";
	ABC.Nhap();
	cout << "Tam giac ABC: ";
	ABC.Xuat();

	//Kiểm tra và xuất loại tam giác
	cout << "Loai tam giac: ";
	ABC.KiemTraLoaiTamGiac();

	//Tính và xuất chu vi, diện tích tam giác
	cout << "Chu vi: " << ABC.TinhChuVi() << endl;
	cout << "Dien tich: " << ABC.TinhDienTich() << endl;

	cTamGiac ABC1 = ABC;
	cTamGiac ABC2 = ABC;
	cTamGiac ABC3 = ABC;
	cTamGiac ABC4 = ABC;
	double dx, dy, goc, k1, k2;
	Diem TamQuay, TamPhongTo, TamThuNho;

	//Tịnh tiến tam giác
	cout << "Nhap dx, dy de tinh tien:\n";
	cout << "Nhap dx: ";
	cin >> dx;
	cout << "Nhap dy: ";
	cin >> dy;
	ABC1.TinhTien(dx, dy);
	cout << "Tam giac ABC da tinh tien:";
	ABC1.Xuat();

	//Quay tam giác
	cout << "Nhap goc quay: ";
	cin >> goc;
	cout << "Nhap tam quay:\n";
	TamQuay.Nhap();
	ABC2.Quay(goc, TamQuay);
	cout << "Tam giac ABC da quay:";
	ABC2.Xuat();

	//Phóng to tam giác
	cout << "Nhap do phong to k > 1: ";
	cin >> k1;
	cout << "Nhap tam phong to:\n";
	TamPhongTo.Nhap();
	ABC3.PhongTo(k1, TamPhongTo);
	cout << "Tam giac ABC da phong to:";
	ABC3.Xuat();

	//Thu nhỏ tam giác
	cout << "Nhap do thu nho 0 < k < 1: ";
	cin >> k2;
	cout << "Nhap tam thu nho:\n";
	TamThuNho.Nhap();
	ABC4.ThuNho(k2, TamThuNho);
	cout << "Tam giac ABC da thu nho:";
	ABC4.Xuat();
}