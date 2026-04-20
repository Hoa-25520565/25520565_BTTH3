#include <iostream>
#include <algorithm>
#include "cListCandidate.h"
using namespace std;

/*
	Constructor mặc định
	Input: Không
	Output: Khởi tạo danh sách thí sinh rỗng (n = 0)
	Hướng giải thuật:
	Gán n = 0, vector a rỗng
*/
cListCandidate::cListCandidate() :n(0) {}

/*
	Constructor có tham số (số lượng thí sinh)
	Input: Số nguyên n
	Output: Khởi tạo danh sách có n thí sinh
	Hướng giải thuật:
	Gán n và resize vector a với n phần tử
*/
cListCandidate::cListCandidate(int n) : n(n) {
	a.resize(n);
}

/*
	Constructor có tham số (vector thí sinh)
	Input: số nguyên n và vector thí sinh a
	Output: Khởi tạo danh sách từ vector a
	Hướng giải thuật:
	Gán a = vector truyền vào
	Gán n = kích thước của vector a
*/
cListCandidate::cListCandidate(int n, vector<cCandidate> a) : a(a) {
	this->n = a.size();
}

/*
	Hàm nhập danh sách thí sinh
	Input: Nhập số lượng và thông tin từng thí sinh
	Output: Cập nhật danh sách a và n
	Hướng giải thuật:
	- Nhập n (n >= 0)
	- Resize vector a
	- Duyệt và gọi hàm Nhap() cho từng thí sinh
*/
void cListCandidate::Nhap() {
	cout << "Nhap so luong thi sinh (n>=0): ";
	cin >> n;
	while (n < 0) {
		cout << "So luong thi sinh khong hop le, nhap lai: ";
		cin >> n;
	}
	a.resize(n);
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
	for (int i = 0;i < n;i++) {
		cout << "\nNhap thong tin thi sinh thu " << i + 1 << ":\n";
		a[i].Nhap();
	}
}

/*
	Hàm xuất danh sách thí sinh
	Input: Danh sách thí sinh hiện tại
	Output: In toàn bộ thí sinh ra màn hình
	Hướng giải thuật:
	- Nếu danh sách rỗng thì thông báo
	- Ngược lại duyệt và gọi Xuat() của class cCandidate cho từng thí sinh
*/
void cListCandidate::Xuat() {
	if (n == 0) cout << "Danh sach rong\n";
	else {
		for (int i = 0;i < n;i++) {
			cout << "\nThong tin thi sinh thu " << i + 1 << ":\n";
			a[i].Xuat();
			cout << endl;
		}
	}
	
}

/*
	Hàm xuất thí sinh có tổng điểm lớn hơn 15
	Input: Danh sách thí sinh hiện tại
	Output: In các thí sinh có tổng điểm > 15
	Hướng giải thuật:
	- Duyệt danh sách
	- Nếu tổng điểm > 15 thì in ra
	- Nếu không có thì thông báo
*/
void cListCandidate::XuatThongTinThiSinhTongDiemLonHon15() {
	if (n == 0) cout << "Danh sach rong\n";
	else {
		bool c = false;
		cout << "Thong tin cac thi sinh co tong diem lon hon 15:\n\n";
		for (int i = 0;i < n;i++) {
			if (a[i].LayTongDiem() > 15) {
				a[i].Xuat();
				cout << endl;
				c = true;
			}
		}
		if (!c) cout << "Khong co thi sinh nao co tong diem lon hon 15\n";
	}
}

/*
	Hàm tìm thí sinh có tổng điểm cao nhất
	Input: Danh sách thí sinh hiện tại
	Output: In thí sinh có tổng điểm cao nhất
	Hướng giải thuật:
	- Giả sử phần tử đầu là max
	- Duyệt danh sách để tìm max
	- In ra thí sinh có tổng điểm cao nhất
*/
void cListCandidate::TimThiSinhTongDiemCaoNhat() {
	if (n == 0) cout << "Danh sach rong\n";
	else {
		int max = 0;
		for (int i = 1;i < n;i++) {
			if (a[max].LayTongDiem() < a[i].LayTongDiem())
				max = i;
		}
		cout << "\nThi sinh co tong diem cao nhat la:\n";
		a[max].Xuat();
		cout << endl;
	}
}

/*
	Hàm sắp xếp danh sách giảm dần theo tổng điểm
	Input: Danh sách thí sinh hiện tại
	Output: Danh sách sau khi sắp xếp
	Hướng giải thuật:
	Áp dụng Selection Sort:
	- Mỗi bước tìm thí sinh có tổng điểm lớn nhất trong đoạn chưa sắp xếp
	- Hoán đổi với vị trí hiện tại
*/
void cListCandidate::SapXepGiamDanTongDiem() {
	if (n == 0) cout << "Danh sach rong\n";
	else {
		for (int i = 0;i < n - 1;i++) {
			int temp = i;
			for (int j = i + 1;j < n;j++) {
				if (a[temp].LayTongDiem() < a[j].LayTongDiem())
					temp = j;
			}
			if (temp != i) swap(a[i], a[temp]);
		}
		cout << "Danh sach thi sinh da sap xep giam dan theo tong diem:\n";
		(*this).Xuat();
	}
}