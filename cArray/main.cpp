#include <iostream>
#include "cArray.h"
using namespace std;

int main() {
	//Nhập và xuất mảng một chiều
	cArray A;
	cout << "Nhap mang mot chieu A:\n";
	A.Nhap();
	cout << "Mang mot chieu da nhap: ";
	A.Xuat();

	//Nhập giá trị x và đếm số lần x xuất hiện trong mảng
	int x;
	cout << "Nhap gia tri x de dem so lan xuat hien: ";
	cin >> x;
	A.DemSoLanXuatHien(x);

	//Kiểm tra các phần tử trong mảng có tăng dần không
	A.KiemTraMangTangDan();

	//Tìm phần lẻ nhỏ nhất trong mảng
	A.TimPhanLeNhoNhat();

	//Tìm số nguyên tố lớn nhất trong mảng
	A.TimSoNguyenToLonNhat();

	//Sắp xếp mảng tăng dần
	cArray B = A;
	B.SapXepMangTangDan();
	cout << "Sap xep mang tang dan: ";
	B.Xuat();

	//Sắp xếp mảng giảm dần
	cArray C = A;
	C.SapXepMangGiamDan();
	cout << "Sap xep mang giam dan: ";
	C.Xuat();
}