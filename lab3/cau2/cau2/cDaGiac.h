#ifndef CDAGIAC_H
#define CDAGIAC_H
#include "Diem.h"

class cDaGiac {
private:
    int n;       // So luong dinh
    Diem* ds;    // Con tro de cap phat mang dong chua n dinh
public:
    ~cDaGiac();
    void Nhap(); void Xuat(); void TinhTien();
    void Quay(); void PhongTo(); void ThuNho();
};
#endif