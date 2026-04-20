#include "Diem.h"
#include <iostream>
#include <cmath>
using namespace std;

void Diem::Nhap() { cin >> x >> y; }

void Diem::Xuat() { cout << "(" << x << ", " << y << ")"; }

double Diem::TinhDoDai(Diem diem) {
    // Tinh do dai canh bang cong thuc Pytago: sqrt((x2-x1)^2 + (y2-y1)^2)
    return sqrt(pow(diem.x - x, 2) + pow(diem.y - y, 2));
}