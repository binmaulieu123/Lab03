#include <iostream>
#include "cTamGiac.h"
using namespace std;

int main() {
    cTamGiac tg;

    // Nh?p 
    tg.Nhap();
    cout << "\nToa do 3 dinh vua nhap la: ";

    // Xu?t
    tg.Xuat();

    tg.KiemTra(); cout << endl; // Ki?m tra lo?i tam giác
    tg.TinhChuVi(); cout << endl; // Tính chu vi
    tg.TinhDienTich(); cout << endl; // Tính di?n tích

    cout << "\n--- Phep tinh tien ---" << endl; // T?nh ti?n 
    tg.TinhTien();

    cout << "\n--- Phep quay ---" << endl; // Quay 
    tg.Quay();

    cout << "\n--- Phep phong to ---" << endl; // Phóng to
    tg.PhongTo();

    cout << "\n--- Phep thu nho ---" << endl; // Thu nh?
    tg.ThuNho();

    return 0;
}