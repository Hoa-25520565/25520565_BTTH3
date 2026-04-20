#include <iostream>
#include "cDaThuc.h"
using namespace std;

int main() {
	cDaThuc A, B;
	
	//Nhập và xuất đa thức A(x)
	cout << "Nhap da thuc A(x):\n";
	A.Nhap();
	cout << "Da thuc A(x) = ";
	A.Xuat();

	//Nhập và xuất đa thức B(x)
	cout << "Nhap da thuc B(x):\n";
	B.Nhap();
	cout << "Da thuc B(x) = ";
	B.Xuat();
	
	//Tính giá trị A(x)
	double x;
	cout << "Nhap gia tri cua x: ";
	cin >> x;
	cout << "Gia tri cua da thuc A(x) voi x = " << x << " la: "
		 << "A(" << x << ") = " << A.TinhDaThuc(x) << endl;

	//Cộng và trừ A(x) với B(x)
	A.CongDaThuc(B);
	A.TruDaThuc(B);
}