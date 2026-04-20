#include <iostream>
#include <algorithm>
#include <limits>
#include "cDSNhanVienSX.h"
using namespace std;

/*
	Constructor mặc định
	Input: Không
	Output: Khởi tạo danh sách rỗng
	Hướng giải thuật:
	Gán n = 0
*/
cDSNhanVienSX::cDSNhanVienSX() :n(0) {}

/*
	Constructor có tham số (số lượng nhân viên)
	Input: số nguyên n
	Output: Tạo danh sách có n phần tử
	Hướng giải thuật:
	Gán n và resize vector a về n phần tử
*/
cDSNhanVienSX::cDSNhanVienSX(int n) :n(n) {
	a.resize(n);
}

/*
	Constructor có tham số (số lượng và vector nhân viên)
	Input: số lượng n và vector nhân viên a
	Output: Khởi tạo danh sách từ vector a
	Hướng giải thuật:
	Gán a = vector truyền vào
	Gán n = kích thước của vector a
*/
cDSNhanVienSX::cDSNhanVienSX(int n, vector<cNhanVienSX> a) :a(a) {
	this->n = a.size();
}

/*
	Hàm nhập danh sách nhân viên
	Input: Nhập số lượng và thông tin từng nhân viên
	Output: Cập nhật danh sách
	Hướng giải thuật:
	- Nhập n (>=0)
	- Resize vector a về n phần tử
	- Duyệt và gọi hàm Nhap() cho từng nhân viên
*/
void cDSNhanVienSX::Nhap() {
	cout << "Nhap so luong nhan vien (n>=0): ";
	cin >> n;
	while (n < 0) {
		cout << "So luong nhan vien khong hop le, nhap lai: ";
		cin >> n;
	}
	a.resize(n);
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
	for (int i = 0;i < n;i++) {
		cout << "Nhap thong tin nhan vien thu " << i + 1 << ":\n";
		a[i].Nhap();
	}
}

/*
	Hàm xuất danh sách nhân viên
	Input: Danh sách hiện tại
	Output: In ra màn hình danh sách nhân viên
	Hướng giải thuật:
	- Nếu rỗng thì thông báo
	- Ngược lại duyệt và gọi hàm Xuat() để in ra từng nhân viên
*/
void cDSNhanVienSX::Xuat() {
	if (n == 0) cout << "Danh sach rong\n";
	else {
		for (int i = 0;i < n;i++) {
			cout << "Thong tin nhan vien thu " << i + 1 << ":\n";
			a[i].Xuat();
		}
		cout << endl;
	}
}

/*
	Hàm tìm nhân viên có lương thấp nhất
	Input: Danh sách nhân viên hiện tại
	Output: In nhân viên có lương thấp nhất
	Hướng giải thuật:
	- Giả sử phần tử đầu là min
	- Duyệt danh sách và so sánh với min hiện tại để tìm min
	- In ra nhân viên có lương cao nhất
	- Nếu có nhiều người có cùng mức lương thấp nhất thì in ra người
	được xếp đầu tiên trong danh sách
*/
void cDSNhanVienSX::TimNhanVienLuongThapNhat() {
	if (n == 0) cout << "Danh sach rong\n";
	else {
		int c = 0;
		for (int i = 1;i < n;i++) {
			if (a[c].TinhLuong() > a[i].TinhLuong())
				c = i;
		}
		cout << "Thong tin nhan vien co luong thap nhat:\n";
		a[c].Xuat();
		cout << endl;
	}
}

/*
	Hàm tính tổng lương
	Input: Danh sách nhân viên hiện tại
	Output: Tổng lương của tất cả nhân viên
	Hướng giải thuật:
	Duyệt danh sách và cộng dồn lương của từng nhân viên
*/
double cDSNhanVienSX::TinhTongLuong() {
	if (n == 0) return 0;
	double s = 0;
	for (int i = 0;i < n;i++) {
		s += a[i].TinhLuong();
	}
	return s;
}

/*
	Hàm tìm nhân viên có tuổi cao nhất
	Input: Danh sách nhân viên hiện tại
	Output: In nhân viên có tuổi cao nhất
	Hướng giải thuật:
	- Giả sử phần tử đầu là lớn tuổi nhất
	- Duyệt danh sách và so sánh ngày sinh
	- Người có ngày sinh nhỏ hơn là lớn tuổi hơn
	- Nếu có nhiều người cùng ngày sinh nhỏ nhất thì lấy người
	được xếp đầu tiên trong danh sách
*/
void cDSNhanVienSX::TimNhanVienTuoiCaoNhat() {
	if (n == 0) cout << "Danh sach rong\n";
	else {
		int c = 0;
		for (int i = 0;i < n;i++) {
			if (a[i].SoSanhNgaySinh(a[c]))
				c = i;
		}
		cout << "\nThong tin nhan vien co tuoi cao nhat:\n";
		a[c].Xuat();
	}
}

/*
	Hàm sắp xếp danh sách tăng dần theo lương
	Input: Danh sách nhân viên hiện tại
	Output: In ra danh sách sau khi sắp xếp
	Hướng giải thuật:
	Áp dụng Selection Sort:
	- Mỗi bước tìm nhân viên có lương nhỏ nhất trong đoạn chưa sắp xếp
	- Hoán đổi với vị trí hiện tại
	- In ra danh sách đã sắp xếp
*/
void cDSNhanVienSX::SapXepTangDanTheoLuong() {
	if (n == 0) cout << "Danh sach rong\n";
	else {
		for (int i = 0;i < n - 1;i++) {
			int temp = i;
			for (int j = i + 1;j < n;j++) {
				if (a[temp].TinhLuong() > a[j].TinhLuong())
					temp = j;
			}
			if (temp != i) swap(a[temp], a[i]);
		}
		cout << "\nDanh sach nhan vien van phong sap xep tang dan theo luong:\n";
		(*this).Xuat();
	}
}