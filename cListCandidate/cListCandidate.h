#pragma once
#include <iostream>
#include <vector>
#include "cCandidate.h"

class cListCandidate {
private:
	int n;
	std::vector<cCandidate> a;
public:
	cListCandidate();
	cListCandidate(int n);
	cListCandidate(int n, std::vector<cCandidate> a);
	void Nhap();
	void Xuat();
	void XuatThongTinThiSinhTongDiemLonHon15();
	void TimThiSinhTongDiemCaoNhat();
	void SapXepGiamDanTongDiem();
};