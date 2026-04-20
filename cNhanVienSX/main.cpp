#include <iostream>
#include "cDSNhanVienSX.h"
using namespace std;

int main() {
	//Nhập và xuất danh sách nhân viên văn phòng A
	cDSNhanVienSX A;
	cout << "Nhap danh sach nhan vien van phong A:\n";
	A.Nhap();
	cout << "\nDanh sach nhan vien van phong da nhap:\n";
	A.Xuat();

	//Xuất thông tin nhân viên văn phòng có lương cao nhất
	A.TimNhanVienLuongThapNhat();

	//Tính tổng lương phải trả cho các nhân viên văn phòng
	cout << "Tong luong cong ty phai tra: " << A.TinhTongLuong() << endl;

	//Xuất thông tin nhân viên văn phòng cao tuổi nhất
	A.TimNhanVienTuoiCaoNhat();

	//Sắp xếp nhân viên văn phòng tăng dần theo lương
	cDSNhanVienSX B = A;
	B.SapXepTangDanTheoLuong();
}