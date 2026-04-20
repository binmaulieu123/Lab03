#include "cArray.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

cArray::cArray() {
    cout << "Nhap so luong phan tu: ";
    cin >> n;
    a = new int[n];
}

cArray::~cArray() { delete[] a; }

void cArray::MangNgauNhien() {
    srand(time(0));
    for (int i = 0; i < n; i++) {
        a[i] = rand() % 100 + 1;
    }
}

void cArray::Xuat() {
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
}

void cArray::DemXTrongMang() {
    int x, count = 0;
    cout << "\nNhap phan tu can dem so lan xuat hien: ";
    cin >> x;
    for (int i = 0; i < n; i++) {
        if (a[i] == x) count++;
    }
    cout << "Phan tu " << x << " xuat hien " << count << " lan!\n";
}

void cArray::KiemTraTangDan() {
    bool flag = true;
    for (int i = 0; i < n - 1; i++) {
        if (a[i] > a[i + 1]) flag = false;
    }
    if (flag) cout << "Day la mang tang dan.";
    else cout << "Day khong phai la mang tang dan.";
}

void cArray::TimLeMin() {
    int* b = new int[n];
    int k = 0;
    // Loc cac so le luu vao mang phu b
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 1) {
            b[k] = a[i];
            k++;
        }
    }
    if (k == 0) cout << "\nMang khong co phan tu le!";
    else {
        int lc = b[0];
        for (int i = 0; i < k; i++) {
            if (b[i] < lc) lc = b[i];
        }
        cout << "\nPhan tu le nho nhat la: " << lc;
    }
    delete[] b;
}

bool cArray::TimSNT(int x) {
    if (x < 2) return false;
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) return false;
    }
    return true;
}

void cArray::TimSNTMax() {
    int* c = new int[n];
    int j = 0;
    //Mảng c sẽ chứa các số nguyên tố 
    for (int i = 0; i < n; i++) { 
        if (TimSNT(a[i])) {
            c[j] = a[i];
            j++;
        }
    }
    if (j == 0) cout << "\nMang khong co so nguyen to!";
    else {
        int lc = c[0];
        for (int i = 0; i < j; i++) {
            if (c[i] > lc) lc = c[i];
        }
        cout << "\nSo nguyen to lon nhat trong mang la: " << lc;
    }
    delete[] c;
}

void cArray::SapXepTangDan() {
    // Thuật toán Bubble Sort sắp xếp tăng dần
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
    cout << "\nMang sau khi sap xep tang dan: ";
    Xuat();
}