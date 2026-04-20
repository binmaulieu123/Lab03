#include "cTamGiac.h"
#include <iostream>
#include <cmath>
#define PI 3.14159265358979323846 // ??nh ngh?a s? Pi 
using namespace std;

// Nh?p vào giá tr? các ??nh (x,y)
void cTamGiac::Nhap() {
    cout << "Nhap dinh A: "; A.Nhap(); 
    cout << "Nhap dinh B: "; B.Nhap();
    cout << "Nhap dinh C: "; C.Nhap();
}

// Xu?t vào giá tr? các ??nh (x,y)
void cTamGiac::Xuat() {
    A.Xuat(); cout << " ";
    B.Xuat(); cout << " ";
    C.Xuat(); cout << " ";
    cout << endl;
}

void cTamGiac::DoDaiCanh() {
    // Gán giá tr? ?? dài cho các c?nh c?a tam giác
    AB = A.TinhDoDai(B);
    BC = B.TinhDoDai(C);
    CA = C.TinhDoDai(A);
}

void cTamGiac::KiemTra() {
    DoDaiCanh(); 
    // ?i?u ki?n t?o thành tam giác: T?ng 2 c?nh b?t k? ph?i l?n h?n c?nh còn l?i
    if (AB + BC > CA && AB + CA > BC && BC + CA > AB) {
        // Tính bình ph??ng 3 c?nh ?? dùng ??nh lý Pytago
        double a = AB * AB;
        double b = BC * BC;
        double c = CA * CA;

        // Tính ch?t các lo?i tam giác
        bool Vuong = (a + b == c || a + c == b || b + c == a);   
        bool Can = (AB == BC || BC == CA || CA == AB);
        bool Deu = (AB == BC && BC == CA);

        if (Deu) cout << "Tam giac vua nhap la tam giac deu.";
        else if (Vuong && Can) cout << "Tam giac vua nhap la tam giac vuong can.";
        else if (Vuong) cout << "Tam giac vua nhap la tam giac vuong.";
        else if (Can) cout << "Tam giac vua nhap la tam giac can.";
        else cout << "Tam giac vua nhap la tam giac thuong.";
    }
    else cout << "Khong phai tam giac.";
}

void cTamGiac::TinhChuVi() {
    DoDaiCanh();
    double cv = AB + BC + CA; // T?ng 3 c?nh
    cout << "Chu vi tam giac la: " << cv;
}

void cTamGiac::TinhDienTich() {
    DoDaiCanh();
    double cv = AB + BC + CA;
    double p = cv / 2; // p là n?a chu vi
    // Công th?c Heron tính di?n tích tam giác
    double S = sqrt(p * (p - AB) * (p - BC) * (p - CA));
    cout << "Dien tich tam giac la: " << S;
}

void cTamGiac::TinhTien() {
    DoDaiCanh();
    Diem vec;
    cout << "Nhap Vecto tinh tien(x, y): ";
    vec.Nhap();
    // C?ng t?a ?? c?a vecto vào t?ng ??nh c?a tam giác
    A.x += vec.x; A.y += vec.y;
    B.x += vec.x; B.y += vec.y;
    C.x += vec.x; C.y += vec.y;
    cout << "Tam giac sau khi tinh tien co toa do:\n";
    Xuat();
}

void cTamGiac::Quay() {
    DoDaiCanh();
    int a;
    cout << "Nhap he so goc quay alpha: ";
    cin >> a;
    // ??i t? ?? sang radian 
    double rad = a * PI / 180.0;

    // Công th?c phép quay 
    double xA = A.x * cos(rad) - A.y * sin(rad);
    double yA = A.x * sin(rad) + A.y * cos(rad);
    A.x = xA; A.y = yA;

    double xB = B.x * cos(rad) - B.y * sin(rad);
    double yB = B.x * sin(rad) + B.y * cos(rad);
    B.x = xB; B.y = yB;

    double xC = C.x * cos(rad) - C.y * sin(rad);
    double yC = C.x * sin(rad) + C.y * cos(rad);
    C.x = xC; C.y = yC;

    cout << "Toa do cua tam giac sau khi quay:\n ";
    Xuat();
}

void cTamGiac::PhongTo() {
    DoDaiCanh();
    double k;
    cout << "Nhap he so phong to K: ";
    cin >> k;
    // Nhân t?t c? t?a ?? v?i h? s? K
    A.x *= k; A.y *= k;
    B.x *= k; B.y *= k;
    C.x *= k; C.y *= k;
    cout << "Tam giac sau khi phong to co toa do:\n";
    Xuat();
}

void cTamGiac::ThuNho() {
    DoDaiCanh();
    double q;
    do {
        cout << "Nhap he so thu nho Q (khac 0): ";
        cin >> q;
        if (q == 0) { // Không th? chia cho 0 nên b?t bu?c ng??i dùng nh?p l?i
            cout << "He so khong hop le! Vui long nhap lai." << endl;
        }
    } while (q == 0);

    // Chia t?t c? t?a ?? cho h? s? Q
    A.x /= q; A.y /= q;
    B.x /= q; B.y /= q;
    C.x /= q; C.y /= q;
    cout << "Tam giac sau khi thu nho co toa do:\n";
    Xuat();
}