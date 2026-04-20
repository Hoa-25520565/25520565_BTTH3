#include <iostream>
#include "cListCandidate.h"
using namespace std;

int main() {
	cListCandidate A;

	//Nhập và xuất danh sách thí sinh A
	cout << "Nhap danh sach thi sinh A:\n";
	A.Nhap();
	cout << "\nDanh sach thi sinh da nhap la:\n";
	A.Xuat();

	//Xuất thông tin các thí sinh có tổng điểm lớn hơn 15
	A.XuatThongTinThiSinhTongDiemLonHon15();
	
	//Xuất thông tin thí sinh có tổng điểm cao nhất
	A.TimThiSinhTongDiemCaoNhat();
	
	//Sắp xếp danh sách giảm dần theo tổng điểm
	cListCandidate B = A;
	B.SapXepGiamDanTongDiem();
}