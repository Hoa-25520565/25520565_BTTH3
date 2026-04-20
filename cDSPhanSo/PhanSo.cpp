#include <iostream>
#include "PhanSo.h"
using namespace std;

/*
	Constructor có tham số
	Input: Hai số nguyên tu, mau
	Output: Khởi tạo phân số với tử tu và mẫu mau
	Hướng giải thuật:
	Gán giá trị tu và mau cho tử và mẫu của phân số
*/
PhanSo::PhanSo(int tu, int mau): tu(tu), mau(mau) {}

/*
	Hàm nhập phân số
	Input: Nhập tử số và mẫu số từ bàn phím
	Output: Gán giá trị cho tu và mau
	Hướng giải thuật:
	Nhập tử số, sau đó nhập mẫu số.
	Nếu mẫu số bằng 0 thì yêu cầu nhập lại đến khi hợp lệ.
*/
void PhanSo::Nhap() {
	cout << "Nhap tu: ";
	cin >> tu;
	cout << "Nhap mau (khac 0): ";
	cin >> mau;
	while (mau == 0) {
		cout << "Mau so khong hop le, nhap lai: ";
		cin >> mau;
	}
}

/*
	Hàm xuất phân số
	Input: Phân số hiện tại
	Output: Hiển thị phân số ra màn hình
	Hướng giải thuật:
	Nếu tử số bằng 0 thì in 0.
	Nếu mẫu số bằng 1 thì in tử số.
	Ngược lại in theo dạng tử/mẫu.
*/
void PhanSo::Xuat() {
	if (tu == 0) cout << 0;
	else {
		if (mau == 1) cout << tu;
		else cout << tu << "/" << mau;
	}
}

/*
	Hàm tìm UCLN
	Input: Hai số nguyên a, b
	Output: Ước chung lớn nhất của a và b
	Hướng giải thuật:
	Dùng thuật toán Euclid: lặp chia lấy dư của a cho b, gán a
	bằng b và b bằng phần dư đến khi b = 0, khi đó a chính là UCLN.
*/
int UCLN(int a, int b) {
	while (b != 0) {
		int r = a % b;
		a = b;
		b = r;
	}
	return a;
}

/*
	Hàm rút gọn phân số
	Input: Phân số hiện tại
	Output: Phân số đã rút gọn
	Hướng giải thuật:
	Tìm ƯCLN của tử và mẫu, chia cả tử và mẫu cho UCLN.
	Nếu mẫu âm thì đổi dấu để mẫu luôn dương.
*/
void PhanSo::RutGon() {
	int r = UCLN(tu, mau);
	tu /= r;
	mau /= r;
	if (mau < 0) {
		tu *= -1;
		mau *= -1;
	}
}

/*
	Hàm cộng hai phân số
	Input: Phân số hiện tại và phân số a
	Output: Tổng của phân số hiện tại và a
	Hướng giải thuật:
	- Áp dụng công thức cộng phân số:
		tu = tu1 * mau2 + tu2 * mau1
		mau = mau1 * mau2
	- Rút gọn kết quả trước khi trả về
*/
PhanSo PhanSo::Cong(const PhanSo& a) {
	PhanSo s;
	s.tu = tu * a.mau + mau * a.tu;
	s.mau = mau * a.mau;
	s.RutGon();
	return s;
}

/*
	Hàm so sánh hai phân số
	Input: Phân số hiện tại và phân số a
	Output: true nếu phân số hiện tại > a, ngược lại false
	Hướng giải thuật:
	So sánh tích chéo:
		tu1 * mau2 > tu2 * mau1
*/
bool PhanSo::SoSanh(const PhanSo& a) {
	return tu * a.mau > mau * a.tu;
}

/*
	Hàm đổi chỗ hai phân số
	Input: Phân số hiện tại và phân số a
	Output: Hoán đổi giá trị giữa phân số hiện tại và a
	Hướng giải thuật:
	Sử dụng biến trung gian để hoán đổi
*/
void PhanSo::Doi(PhanSo& a) {
	PhanSo temp = (*this);
	(*this) = a;
	a = temp;
}

/*
	Hàm lấy tử số
	Input: Phân số hiện tại
	Output: Trả về giá trị tử số
	Hướng giải thuật:
	Trả về thuộc tính tu
*/
int PhanSo::LayTu() {
	return tu;
}