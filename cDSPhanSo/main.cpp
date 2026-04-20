#include <iostream>
#include "cDSPhanSo.h"
using namespace std;

int main() {
	//Nhập và xuất danh sách phân số A
	cDSPhanSo A;
	cout << "Nhap danh sach phan so A:\n";
	A.Nhap();
	cout << "Danh sach phan so da rut gon la: ";
	A.Xuat();

	//Tính tổng các phân số
	cout << "Tong cac phan so: ";
	A.TinhTongCacPhanSo().Xuat();
	cout << endl;

	//Tìm phân số lớn nhất, nhỏ nhất và có tử là số nguyên tố lớn nhất
	A.TimPhanSoLonNhat();
	A.TimPhanSoNhoNhat();
	A.TimPhanSoCoTuLaSoNguyenToLonNhat();
	
	cDSPhanSo B = A;
	cDSPhanSo C = A;
	
	//Sắp xếp danh sách phân số tăng dần
	B.SapXepTangDan();
	cout << "Danh sach phan so tang dan: ";
	B.Xuat();

	//Sắp xếp danh sách phân số giảm dần
	C.SapXepGiamDan();
	cout << "Danh sach phan so giam dan: ";
	C.Xuat();
}