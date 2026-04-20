#include "Diem.h"
#include <iostream>
#include <cmath>
using namespace std;

void Diem::Nhap() {
    cin >> x >> y;
}

void Diem::Xuat() {
    cout << "(" << x << ", " << y << ")";
}

double Diem::TinhDoDai(Diem diem) {
    return sqrt(pow(diem.x - x, 2) + pow(diem.y - y, 2));
}