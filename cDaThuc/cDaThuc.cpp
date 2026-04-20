#include <iostream>
#include <cmath>
#include "cDaThuc.h"
using namespace std;

/*
	Constructor có tham số (bậc đa thức)
	Input: Số nguyên n
	Output: Khởi tạo đa thức bậc n với vector hệ số có n+1 phần tử
	Hướng giải thuật:
	Gán n và resize vector a thành n+1
*/
cDaThuc::cDaThuc(int n) :n(n) {
	hs.resize(n + 1);
}

/*
	Constructor có tham số (bậc và vector hệ số)
	Input: Số nguyên n và vector hệ số a
	Output: Khởi tạo đa thức bậc n với hệ số từ vector a
	Hướng giải thuật:
	Gán n và hs = a, sau đó resize hs về n+1 phần tử
*/
cDaThuc::cDaThuc(int n, vector<double> a) :n(n), hs(a) {
	hs.resize(n + 1);
}

/*
	Hàm nhập đa thức
	Input: Nhập bậc và các hệ số từ bàn phím
	Output: Cập nhật n và vector hs
	Hướng giải thuật:
	- Nhập n (n >= 0)
	- Resize vector hs thành n+1
	- Nhập hệ số từ bậc 0 đến bậc n
*/
void cDaThuc::Nhap() {
	cout << "Nhap bac cua da thuc (n>=0): ";
	cin >> n;
	hs.resize(n + 1);
	for (int i = 0;i <= n;i++) {
		cout << "Nhap he so cua bac " << i << ": ";
		cin >> hs[i];
	}
}

/*
	Hàm xuất đa thức
	Input: Đa thức hiện tại
	Output: In đa thức ra màn hình theo dạng P(X) = a1x^n + a2x^n-1 + a3x^n-2 + ... + aj
	Hướng giải thuật:
	- Duyệt từ bậc cao xuống thấp
	- Bỏ qua hệ số 0
	- Xử lý dấu và các trường hợp đặc biệt (±1)
	- In ra các hệ số, biến x (nếu bậc > 1) và dấu ^ kèm bậc (nếu bậc > 0)
	- Nếu không có hệ số nào khác 0 thì in ra 0
*/
void cDaThuc::Xuat() {
	bool f = false;
	for (int i = n;i >= 0;i--) {
		if (hs[i] == 0) continue;
		if (f) {
			if (hs[i] >= 0) cout << " + ";
			else cout << " - ";
		}
		else if (hs[i] < 0) cout << "-";
		if (abs(hs[i]) != 1 || i == 0) {
			cout << abs(hs[i]);
		}
		if (i != 0) {
			cout << "x";
			if (i != 1) cout << "^" << i;
		}
		f = true;
	}
	if (!f) cout << "0";
	cout << endl;
}

/*
	Hàm tính giá trị đa thức
	Input: Đa thức hiện tại và giá trị x
	Output: Giá trị của đa thức tại x
	Hướng giải thuật:
	Áp dụng phương pháp Horner:
	- Duyệt từ bậc cao xuống
	- Mỗi bước tính: s = s * x + a[i]
*/
double cDaThuc::TinhDaThuc(double x) {
	double s = 0;
	for (int i = n;i >= 0;i--) {
		s = s * x + hs[i];
	}
	return s;
}

/*
	Hàm cộng hai đa thức
	Input: Đa thức hiện tại và đa thức a
	Output: In ra tổng hai đa thức
	Hướng giải thuật:
	- Xác định bậc lớn nhất trong 2 bậc của đa thức hiện tại và đa thức a
	- Tạo đa thức t với bậc là bậc lớn nhất
	- Cộng hệ số tương ứng từng bậc
*/
void cDaThuc::CongDaThuc(const cDaThuc& a) {
	int bac = (n >=a.n) ? n : a.n;
	cDaThuc t{ bac };
	for (int i = 0;i <= bac;i++) {
		double hs1 = (i <= n) ? hs[i] : 0;
		double hs2 = (i <= a.n) ? a.hs[i] : 0;
		t.hs[i] = hs1 + hs2;
	}
	cout << "Tong cua hai da thuc la: T(x) = ";
	t.Xuat();
}

/*
	Hàm trừ hai đa thức
	Input: Đa thức hiện tại và đa thức a
	Output: In ra tổng hai đa thức
	Hướng giải thuật:
	- Xác định bậc lớn nhất trong 2 bậc của đa thức hiện tại và đa thức a
	- Tạo đa thức h với bậc là bậc lớn nhất
	- Trừ hệ số tương ứng từng bậc
*/
void cDaThuc::TruDaThuc(const cDaThuc& a) {
	int bac = (n >= a.n) ? n : a.n;
	cDaThuc h{ bac };
	for (int i = 0;i <= bac;i++) {
		double hs1 = (i <= n) ? hs[i] : 0;
		double hs2 = (i <= a.n) ? a.hs[i] : 0;
		h.hs[i] = hs1 - hs2;
	}
	cout << "Hieu cua hai da thuc la: H(x) = ";
	h.Xuat();
}