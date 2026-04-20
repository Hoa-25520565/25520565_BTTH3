#include <iostream>
#include <vector>
#include "cDSPhanSo.h"
using namespace std;

/*
	Constructor mặc định
	Input: Không
	Output: Khởi tạo n = 0 và danh sách rỗng
	Hướng giải thuật:
	Gán n = 0 và vector a rỗng
*/
cDSPhanSo::cDSPhanSo() :n(0), a() {}

/*
	Constructor có tham số (số lượng phần tử)
	Input: Số nguyên n
	Output: Khởi tạo danh sách có n phân số
	Hướng giải thuật:
	Gán n và resize vector a với n phần tử
*/
cDSPhanSo::cDSPhanSo(int n) :n(n) {
	a.resize(n);
}

/*
	Constructor có tham số (vector phân số)
	Input: Vector các phân số
	Output: Khởi tạo danh sách từ vector đó
	Hướng giải thuật:
	Gán a = vector truyền vào và n = kích thước vector
*/
cDSPhanSo::cDSPhanSo(vector<PhanSo> a) : a(a), n(a.size()) {}

/*
	Hàm nhập danh sách phân số
	Input: Nhập số lượng và các phân số từ bàn phím
	Output: Cập nhật số lượng và danh sách phân số
	Hướng giải thuật:
	- Nhập n (n >= 0), nếu sai thì nhập lại
	- Resize vector a
	- Nhập từng phân số và rút gọn
*/
void cDSPhanSo::Nhap() {
	cout << "Nhap so luong phan so trong danh sach (n>=0): ";
	cin >> n;
	while (n < 0) {
		cout << "So luong khong hop le, nhap lai: ";
		cin >> n;
	}
	a.resize(n);
	for (int i = 0;i < n;i++) {
		cout << "Nhap phan so thu " << i + 1 << ":\n";
		a[i].Nhap();
		a[i].RutGon();
	}
}

/*
	Hàm xuất danh sách phân số
	Input: Danh sách phân số
	Output: In các phân số ra màn hình hoặc thông báo nếu danh sách rỗng
	Hướng giải thuật:
	- Nếu n = 0 thì in thông báo danh sách rỗng
	- Ngược lại duyệt qua vector và in từng phần tử bằng hàm Xuat của class PhanSo, phân cách bởi dấu phẩy
*/
void cDSPhanSo::Xuat() {
	if (n == 0) cout << "Danh sach rong\n";
	else {
		for (int i = 0;i < n - 1;i++) {
			a[i].Xuat();
			cout << ", ";
		}
		a[n - 1].Xuat();
		cout << endl;
	}
}

/*
	Hàm tính tổng các phân số
	Input: Danh sách phân số
	Output: Tổng các phân số
	Hướng giải thuật:
	- Khởi tạo phân số tổng = 0
	- Duyệt danh sách và gọi hàm Cong của class PhanSo để cộng dồn tổng
	- Rút gọn kết quả
*/
PhanSo cDSPhanSo::TinhTongCacPhanSo() {
	PhanSo s{ 0 };
	for (int i = 0;i < n;i++) {
		s = s.Cong(a[i]);
	}
	s.RutGon();
	return s;
}

/*
	Hàm tìm phân số lớn nhất
	Input: Danh sách phân số
	Output: In phân số lớn nhất hoặc thông báo nếu danh sách rỗng
	Hướng giải thuật:
	- Nếu n = 0 thì thông báo danh sách rỗng
	- Ngược lại:
		+ Giả sử phần tử đầu là lớn nhất
		+ Duyệt danh sách, nếu có phần tử lớn hơn thì cập nhật
*/
void cDSPhanSo::TimPhanSoLonNhat() {
	if (n == 0) cout << "Danh sach rong khong co phan so lon nhat\n";
	else {
		PhanSo temp = a[0];
		for (int i = 0;i < n;i++) {
			if (a[i].SoSanh(temp)) temp = a[i];
		}
		cout << "Phan so lon nhat: ";
		temp.Xuat();
		cout << "\n";
	}
}

/*
	Hàm tìm phân số nhỏ nhất
	Input: Danh sách phân số
	Output: In phân số nhỏ nhất hoặc thông báo nếu danh sách rỗng
	Hướng giải thuật:
	- Nếu n = 0 thì thông báo danh sách rỗng
	- Ngược lại:
		+ Giả sử phần tử đầu là nhỏ nhất
		+ Duyệt danh sách, nếu có phần tử nhỏ hơn thì cập nhật
*/
void cDSPhanSo::TimPhanSoNhoNhat() {
	if (n == 0) cout << "Danh sach rong khong co phan so nho nhat\n";
	else {
		PhanSo temp = a[0];
		for (int i = 0;i < n;i++) {
			if (temp.SoSanh(a[i])) temp = a[i];
		}
		cout << "Phan so nho nhat: ";
		temp.Xuat();
		cout << "\n";
	}
}

/*
	Hàm kiểm tra số nguyên tố
	Input: Số nguyên n
	Output: true nếu n là số nguyên tố, ngược lại false
	Hướng giải thuật:
	- Nếu n < 2 -> không phải nguyên tố
	- Nếu n = 2 -> là số nguyên tố
	- Nếu n > 2, duyệt từ 2 đến sqrt(n), nếu chia hết thì không phải
*/
bool KiemTraSoNguyenTo(int n) {
	if (n < 2) return false;
	else if (n == 2) return true;
	else {
		for (int i = 2; i * i <= n; i++) {
			if (n % i == 0) return false;
		}
	}
	return true;
}

/*
	Hàm tìm phân số có tử là số nguyên tố lớn nhất
	Input: Danh sách phân số
	Output: In phân số thỏa mãn hoặc thông báo nếu không có hoặc danh sách rỗng
	Hướng giải thuật:
	- Nếu n = 0 thì thông báo danh sách rỗng
	- Ngược lại:
		+ Duyệt danh sách
		+ Kiểm tra tử có phải số nguyên tố không
		+ Lưu lại tử lớn nhất và vị trí tương ứng rồi in ra phân số tại vị trí đó
		+ Nếu không có phân số nào có tử là số nguyên tố thì xuất ra thông báo
*/
void cDSPhanSo::TimPhanSoCoTuLaSoNguyenToLonNhat() {
	if (n == 0) cout << "Danh sach rong khong co phan so co tu la so nguyen to\n";
	else {
		int max = -1, k = -1;
		for (int i = 0; i < n; i++) {
			int s = a[i].LayTu();
			if (KiemTraSoNguyenTo(s) && s > max) {
				max = s;
				k = i;
			}
		}
		if (k == -1) cout << "Khong co phan so nao co tu la so nguyen to.\n";
		else {
			cout << "Phan so co tu la so nguyen to lon nhat: ";
			a[k].Xuat();
			cout << endl;
		}
	}
}

/*
	Hàm sắp xếp tăng dần
	Input: Danh sách phân số
	Output: Danh sách được sắp xếp tăng dần
	Hướng giải thuật:
	- Áp dụng Selection Sort
	- Mỗi bước tìm phần tử nhỏ nhất trong đoạn chưa sắp xếp
	- Hoán đổi với vị trí hiện tại
*/
void cDSPhanSo::SapXepTangDan() {
	for (int i = 0;i < n - 1;i++) {
		int temp = i;
		for (int j = i + 1;j < n;j++) {
			if (a[temp].SoSanh(a[j]))
				temp = j;
		}
		if (temp != i)
			a[i].Doi(a[temp]);
	}
}

/*
	Hàm sắp xếp giảm dần
	Input: Danh sách phân số
	Output: Danh sách được sắp xếp giảm dần
	Hướng giải thuật:
	- Áp dụng Selection Sort
	- Mỗi bước tìm phần tử lớn nhất trong đoạn chưa sắp xếp
	- Hoán đổi với vị trí hiện tại
*/
void cDSPhanSo::SapXepGiamDan() {
	for (int i = 0;i < n - 1;i++) {
		int temp = i;
		for (int j = i + 1;j < n;j++) {
			if (a[j].SoSanh(a[temp]))
				temp = j;
		}
		if (temp != i)
			a[i].Doi(a[temp]);
	}
}