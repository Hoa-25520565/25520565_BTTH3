#include <iostream>
#include <vector>
#include "cDaGiac.h"
using namespace std;

int main() {
	//Nhập và xuất đa giác A
	cDaGiac A;
	cout << "Nhap da giac A:\n";
	A.Nhap();
	cout << "Da giac da nhap la: ";
	A.Xuat();

	//Kiểm tra và xuất loại đa giác
	cout << "Loai da giac: ";
	A.KiemTraLoaiDaGiac();

	//Tính và xuất chu vi và diện tích của đa giác A
	cout << "Chu vi: " << A.TinhChuVi() << endl;
	cout << "Dien tich: " << A.TinhDienTich() << endl;

	cDaGiac B = A;
	cDaGiac C = A;
	cDaGiac D = A;
	cDaGiac E = A;
	double dx, dy, goc, k1, k2;
	Diem TamQuay, TamPhongTo, TamThuNho;

	//Tịnh tiến đa giác A
	cout << "Nhap dx, dy de tinh tien:\n";
	cout << "Nhap dx: ";
	cin >> dx;
	cout << "Nhap dy: ";
	cin >> dy;
	B.TinhTien(dx, dy);
	cout << "Da giac A da tinh tien:";
	B.Xuat();

	//Quay đa giác A
	cout << "Nhap goc quay: ";
	cin >> goc;
	cout << "Nhap tam quay:\n";
	TamQuay.Nhap();
	C.Quay(goc, TamQuay);
	cout << "Da giac A da quay:";
	C.Xuat();

	//Phóng to đa giác A
	cout << "Nhap do phong to k > 1: ";
	cin >> k1;
	cout << "Nhap tam phong to:\n";
	TamPhongTo.Nhap();
	D.PhongTo(k1, TamPhongTo);
	cout << "Da giac A da phong to:";
	D.Xuat();

	//Thu nhỏ đa giác A
	cout << "Nhap do thu nho 0 < k < 1: ";
	cin >> k2;
	cout << "Nhap tam thu nho:\n";
	TamThuNho.Nhap();
	E.ThuNho(k2, TamThuNho);
	cout << "Da giac ABC da thu nho:";
	E.Xuat();
}