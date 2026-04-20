#include <iostream>
#include "cNhanVienSX.h"
using namespace std;

int main() {
    int n;
    cout << "Nhap so luong nhan vien trong cong ty: ";
    cin >> n;
    cin.ignore();

    cNhanVienSX* ds = new cNhanVienSX[n];

    for (int i = 0; i < n; i++) {
        cout << "\nNhap thong tin cua nhan vien thu " << i + 1 << " :\n";
        ds[i].Nhap();
    }

    cout << "\n=======DANH SACH CAC NHAN VIEN TRONG CONG TY=======" << endl;
    for (int i = 0; i < n; i++) {
        ds[i].Xuat();
    }

    if (n > 0) {
        cNhanVienSX NVLuongMin = ds[0];
        for (int i = 0; i < n; i++) {
            if (ds[i].TinhLuong() < NVLuongMin.TinhLuong()) {
                NVLuongMin = ds[i];
            }
        }
        cout << "\nNhan vien co luong thap nhat la: " << NVLuongMin.GetHoTen() << endl;

        double sum = 0;
        for (int i = 0; i < n; i++) {
            sum += ds[i].TinhLuong();
        }
        cout << "Tong so tien phai tra cho cac nhan vien trong cong ty: " << (size_t)sum << "VND" << endl;

        cNhanVienSX TheOldest = ds[0];
        for (int i = 0; i < n; i++) {
            if (ds[i].GetNamSinh() < TheOldest.GetNamSinh()) {
                TheOldest = ds[i];
            }
        }
        cout << "Nhan vien co tuoi lon nhat trong cong ty la: " << TheOldest.GetHoTen() << endl;

        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - 1 - i; j++) {
                if (ds[j].TinhLuong() > ds[j + 1].TinhLuong()) {
                    cNhanVienSX temp = ds[j];
                    ds[j] = ds[j + 1];
                    ds[j + 1] = temp;
                }
            }
        }

        cout << "\n=======DANH SACH NHAN VIEN SAP XEP THEO LUONG TANG DAN ======" << endl;
        for (int i = 0; i < n; i++) {
            ds[i].Xuat();
        }
    }

    delete[] ds;
    return 0;
}