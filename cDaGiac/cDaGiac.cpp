#include <iostream>
#include <cmath>
#include <vector>
#include "cDaGiac.h"
using namespace std;

/*
	Constructor mặc định
	Input: Không
	Output: Khởi tạo đa giác rỗng (n = 0, danh sách đỉnh rỗng)
	Hướng giải thuật:
	Gán n = 0 và khởi tạo vector a rỗng
*/
cDaGiac::cDaGiac() :n(0), a() {}

/*
	Constructor có tham số (vector điểm)
	Input: Vector các điểm A
	Output: Khởi tạo đa giác với danh sách đỉnh A
	Hướng giải thuật:
	Gán a = A và n = số phần tử của A
*/
cDaGiac::cDaGiac(const vector<Diem>& A) :a(A), n(a.size()) {}

/*
	Constructor có tham số (số đỉnh)
	Input: Số nguyên n
	Output: Khởi tạo đa giác có n đỉnh (các đỉnh được khởi tạo mặc định)
	Hướng giải thuật:
	Gán n và cấp phát vector a với n phần tử
	Mỗi phần tử trong vector a là một đối tượng Diem
	và được khởi tạo bằng constructor mặc định (tọa độ (0,0))
*/
cDaGiac::cDaGiac(int n) :n(n) {
	a.resize(n);
}

/*
	Hàm so sánh hai số thực
	Input: 2 số thực a, b
	Output: Nếu bằng nhau thì trả về true, không thì false
	Hướng giải thuật:
	Vì sai số của số thực nên so sánh thông qua sai số cho phép EPS=1e-5
*/
bool SoSanh(double a, double b) {
	const double EPS = 1e-5;
	return abs(a - b) < EPS;
}

/*
	Hàm nhập đa giác
	Input: Nhập số đỉnh và tọa độ các đỉnh từ bàn phím
	Output: Cập nhật số đỉnh và danh sách đỉnh của đa giác
	Hướng giải thuật:
	- Nhập số đỉnh n (n >= 3), nếu sai thì nhập lại
	- Với mỗi đỉnh:
		+ Nhập tọa độ
		+ Kiểm tra trùng với các đỉnh trước đó
		+ Nếu trùng thì nhập lại
	- Thêm đỉnh hợp lệ vào vector a
*/
void cDaGiac::Nhap() {
	cout << "Nhap so dinh cua da giac (n >= 3): ";
	cin >> n;
	while (n < 3) {
		cout << "So dinh khong hop le, nhap lai: ";
		cin >> n;
	}
	a.clear();
	for (int i = 0;i < n;i++) {
		Diem temp;
		bool trung;
		do {
			trung = false;
			cout << "Nhap dinh A" << i + 1 << ":\n";
			temp.Nhap();
			for (int j = 0; j < a.size(); j++) {
				if (SoSanh(temp.LayX(), a[j].LayX()) &&	SoSanh(temp.LayY(), a[j].LayY())) {
					cout << "Dinh bi trung, nhap lai:\n";
					trung = true;
					break;
				}
			}

		} while (trung);
		a.push_back(temp);
	}
}

/*
	Hàm xuất đa giác
	Input: Số đỉnh và danh sách các đỉnh của đa giác
	Output: In các đỉnh ra màn hình theo dạng A1(x,y), A2(x,y),..., An(x,y)
	Hướng giải thuật:
	Duyệt qua từng đỉnh và in ra theo định dạng yêu cầu
*/
void cDaGiac::Xuat() {
	for (int i = 0;i <n;i++) {
		cout << "A" << i + 1;
		a[i].Xuat();
		if (i != n - 1)
			cout << ", ";
		else
			cout << endl;
	}
}

/*
	Hàm kiểm tra loại đa giác
	Input: Số đinh và danh sách các đỉnh của đa giác
	Output: In ra "Da giac deu" hoặc "Da giac thuong"
	Hướng giải thuật:
	- Kiểm tra các cạnh có bằng nhau không
	- Nếu không bằng nhau → đa giác thường
	- Nếu bằng nhau:
		+ Tính cos các góc tại mỗi đỉnh bằng tích vô hướng 2 vector chia độ dài 2 vector
		+ Nếu các góc bằng nhau → đa giác đều
		+ Ngược lại → đa giác thường
*/
void cDaGiac::KiemTraLoaiDaGiac() {
	double canh_0 = a[0].TinhDoDai(a[1]);
	for (int i = 1;i < n;i++) {
		double canh = a[i].TinhDoDai(a[(i + 1) % n]);
		if (!SoSanh(canh_0,canh)) {
			cout << "Da giac thuong\n";
			return;
		}
	}
	double cos_0;
	for (int i = 0;i < n;i++) {
		Diem A = a[(i - 1 + n) % n];
		Diem B = a[i];
		Diem C = a[(i + 1) % n];
		double x1 = A.LayX() - B.LayX();
		double x2 = C.LayX() - B.LayX();
		double y1 = A.LayY() - B.LayY();
		double y2 = C.LayY() - B.LayY();
		double tvh = x1 * x2 + y1 * y2;
		double BA = sqrt(x1 * x1 + y1 * y1);
		double BC = sqrt(x2 * x2 + y2 * y2);
		double cos = tvh / (BA * BC);
		if (i == 0)
			cos_0 = cos;
		else if (!SoSanh(cos, cos_0)) {
			cout << "Da giac thuong\n";
			return;
		}
	}
	cout << "Da giac deu\n";
}

/*
	Hàm tính chu vi đa giác
	Input: Số đinh và danh sách các đỉnh của đa giác
	Output: Giá trị chu vi của đa giác
	Hướng giải thuật:
	Tính tổng khoảng cách giữa các cặp đỉnh liên tiếp
*/
double cDaGiac::TinhChuVi() {
	double c = 0;
	for (int i = 0;i < n;i++) {
		c += a[i].TinhDoDai(a[(i + 1) % n]);
	}
	return c;
}

/*
	Hàm tính diện tích đa giác
	Input: Số đinh và danh sách các đỉnh của đa giác
	Output: Giá trị diện tích của đa giác
	Hướng giải thuật:
	Áp dụng công thức Shoelace:
	S = 1/2 * |tổng(xi * yi+1 - xi+1 * yi)|, với i thuộc [1,n]
*/
double cDaGiac::TinhDienTich() {
	double s = 0;
	for (int i = 0;i < n;i++) {
		double x1 = a[i].LayX();
		double y1 = a[i].LayY();
		double x2 = a[(i + 1) % n].LayX();
		double y2 = a[(i + 1) % n].LayY();
		s += x1 * y2 - x2 * y1;
	}
	return abs(s) / 2;
}

/*
	Hàm tịnh tiến đa giác
	Input: 2 số thực dx, dy
	Output: Cập nhật tọa độ các đỉnh sau khi tịnh tiến
	Hướng giải thuật:
	Duyệt qua từng đỉnh và gọi hàm TinhTien của class Diem
*/
void cDaGiac::TinhTien(double dx, double dy) {
	for (int i = 0;i < n;i++)
		a[i].TinhTien(dx,dy);
}

/*
	Hàm quay đa giác
	Input: Góc quay (độ), điểm tâm
	Output: Cập nhật tọa độ sau khi quay
	Hướng giải thuật:
	Duyệt qua từng đỉnh và gọi hàm Quay của class Diem
*/
void cDaGiac::Quay(double goc, const Diem& tam) {
	for (int i = 0;i < n;i++)
		a[i].Quay(goc, tam);
}

/*
	Hàm phóng to đa giác
	Input: Hệ số k, tâm phóng to
	Output: Tọa độ các đỉnh sau khi phóng to
	Hướng giải thuật:
	Duyệt qua từng đỉnh và gọi hàm PhongTo của class Diem
*/
void cDaGiac::PhongTo(double k, const Diem& tam) {
	for (int i = 0;i < n;i++)
		a[i].PhongTo(k, tam);
}

/*
	Hàm thu nhỏ đa giác
	Input: Hệ số k, tâm thu nhỏ
	Output: Tọa độ các đỉnh sau khi thu nhỏ
	Hướng giải thuật:
	Duyệt qua từng đỉnh và gọi hàm ThuNho của class Diem
*/
void cDaGiac::ThuNho(double k, const Diem& tam) {
	for (int i = 0;i < n;i++)
		a[i].ThuNho(k, tam);
}