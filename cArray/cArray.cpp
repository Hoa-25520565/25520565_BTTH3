#include <iostream>
#include <vector>
#include <algorithm>
#include "cArray.h"
using namespace std;

/*
	Constructor mặc định
	Input: Không
	Output: Khởi tạo mảng rỗng (n = 0, vector a rỗng)
	Hướng giải thuật:
	Gán n = 0, vector a tự khởi tạo và rỗng
*/
cArray::cArray() :n(0) {}

/*
	Constructor có tham số (kích thước mảng)
	Input: Số nguyên n
	Output: Khởi tạo mảng có n phần tử (giá trị mặc định)
	Hướng giải thuật:
	Gán n và resize vector a với n phần tử
*/
cArray::cArray(int n) :n(n) {
	a.resize(n);
}

/*
	Constructor có tham số (vector)
	Input: Vector các số nguyên
	Output: Khởi tạo mảng từ vector đã cho
	Hướng giải thuật:
	Gán a = vector truyền vào và n = kích thước vector
*/
cArray::cArray(vector<int> a) :a(a), n(a.size()) {}

/*
	Hàm nhập mảng
	Input: Nhập số lượng phần tử và các giá trị từ bàn phím
	Output: Cập nhật n và vector a
	Hướng giải thuật:
	- Nhập n (n >= 0)
	- Resize vector a
	- Nhập từng phần tử từ bàn phím
*/
void cArray::Nhap() {
	cout << "Nhap so luong so nguyen cua mang (n>=0): ";
	cin >> n;
	a.resize(n);
	for (int i = 0;i < n;i++) {
		cout << "Nhap so nguyen thu " << i + 1 << ": ";
		cin >> a[i];
	}
}

/*
	Hàm xuất mảng
	Input: Mảng hiện tại
	Output: In các phần tử theo dạng [a1, a2, ..., an]
	Hướng giải thuật:
	- Nếu n = 0 thì in []
	- Ngược lại in lần lượt các phần tử
*/
void cArray::Xuat() {
	if (n == 0) cout << "[]\n";
	else {
		cout << "[";
		for (int i = 0;i < n - 1;i++) {
			cout << a[i] << ", ";
		}
		cout << a[n - 1] << "]\n";
	}
}

/*
	Hàm đếm số lần xuất hiện của x
	Input: Mảng hiện tại và số nguyên x
	Output: Số lần x xuất hiện trong mảng
	Hướng giải thuật:
	Duyệt mảng, nếu phần tử bằng x thì tăng biến đếm,
	sau khi kết thúc vòng lặp xuất biến đếm
*/
void cArray::DemSoLanXuatHien(int x) {
	int dem = 0;
	for (int i = 0;i < n;i++) {
		if (a[i] == x)
			dem++;
	}
	cout << "So lan xuat hien cua " << x << " trong mang la: " << dem << endl;
}

/*
	Hàm kiểm tra mảng tăng dần
	Input: Mảng hiện tại
	Output: Thông báo mảng có tăng dần hay không
	Hướng giải thuật:
	Duyệt mảng, nếu tồn tại a[i] > a[i+1] thì không tăng dần
*/
void cArray::KiemTraMangTangDan() {
	bool c = true;
	for (int i = 0;i < n - 1;i++) {
		if (a[i] > a[i + 1]) {
			c = false;
			break;
		}
	}
	if (c)
		cout << "Cac phan tu trong mang tang dan\n";
	else cout << "Cac phan tu trong mang khong tang dan\n";
}

/*
	Hàm tìm phần tử lẻ nhỏ nhất
	Input: Mảng hiện tại
	Output: Giá trị số lẻ nhỏ nhất hoặc thông báo nếu không có
	Hướng giải thuật:
	- Nếu mảng rỗng thì kết thúc
	- Duyệt tìm số lẻ đầu tiên làm mốc, nếu không có thì thông
	báo ra màn hình
	- Tiếp tục duyệt, nếu có số lẻ nhỏ hơn thì cập nhật
*/
void cArray::TimPhanLeNhoNhat() {
	if (n == 0) cout << "Mang khong co phan le\n";
	else {
		int l = a[0];
		bool k = false;
		for (int i = 0; i < n;i++) {
			if (a[i] % 2 != 0) {
				k = true;
				l = a[i];
				break;
			}
		}
		for (int i = 0;i < n;i++) {
			if (a[i] % 2 != 0 && a[i] < l)
				l = a[i];
		}
		if (k)
			cout << "Phan le nho nhat trong mang: " << l << endl;
		else
			cout << "Mang khong co phan le\n";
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
	Hàm tìm số nguyên tố lớn nhất
	Input: Mảng hiện tại
	Output: Số nguyên tố lớn nhất hoặc thông báo nếu không có
	Hướng giải thuật:
	Duyệt mảng, kiểm tra số nguyên tố và lưu giá trị lớn nhất
*/
void cArray::TimSoNguyenToLonNhat() {
	int s = -1;
	for (int i = 0;i < n;i++) {
		if (KiemTraSoNguyenTo(a[i]) && a[i] > s) {
			s = a[i];
		}
	}
	if (s == -1)
		cout << "Mang khong co so nguyen to\n";
	else cout << "So nguyen to lon nhat trong mang: " << s << endl;
}

/*
	Hàm sắp xếp mảng tăng dần
	Input: Mảng hiện tại
	Output: Mảng được sắp xếp tăng dần
	Hướng giải thuật:
	Áp dụng Selection Sort:
	- Mỗi bước tìm phần tử nhỏ nhất trong đoạn chưa sắp xếp
	- Hoán đổi với vị trí hiện tại
*/
void cArray::SapXepMangTangDan() {
	for (int i = 0;i < n - 1;i++) {
		int t = i;
		for (int j = i + 1;j < n;j++) {
			if (a[t] > a[j]) t = j;
		}
		if (t != i)
			swap(a[t], a[i]);
	}
}

/*
	Hàm sắp xếp mảng giảm dần
	Input: Mảng hiện tại
	Output: Mảng được sắp xếp giảm dần
	Hướng giải thuật:
	Áp dụng Selection Sort:
	- Mỗi bước tìm phần tử lớn nhất trong đoạn chưa sắp xếp
	- Hoán đổi với vị trí hiện tại
*/
void cArray::SapXepMangGiamDan() {
	for (int i = 0;i < n - 1;i++) {
		int t = i;
		for (int j = i + 1;j < n;j++) {
			if (a[t] < a[j]) t = j;
		}
		if (t != i)
			swap(a[t], a[i]);
	}
}