#include "cDaThuc.h"
#include <iostream>
#include <cmath>
using namespace std;

// Khởi tạo đa thức rỗng
cDaThuc::cDaThuc() {
    n = 0; hs = NULL;
}

void cDaThuc::Nhap() {
    cout << "\nNhap bac cua da thuc: ";
    cin >> n;
    hs = new double[n + 1]; // Cấp phát từ bậc 0 đến bậc n
    for (int i = n; i >= 0; i--) {
        cout << "Nhap he so x^" << i << ": ";
        cin >> hs[i];
    }
}

void cDaThuc::Xuat() {
    bool flag = true; // Cờ kiểm tra xem đã in số nào ra chưa
    for (int i = n; i >= 0; i--) {
        if (hs[i] == 0) continue; // Bỏ qua nếu hệ số bằng 0

        if (!flag && hs[i] > 0) cout << " + "; // Thêm dấu + ở giữa các số hạng

        // Xử lý in dấu âm
        if (hs[i] < 0) {
            if (flag) cout << "-";     
            else cout << " - ";        
        }

        double trituyetdoi = abs(hs[i]);
        // Bỏ qua số 1 nếu đi kèm với biến x
        if (trituyetdoi != 1 || i == 0)
            cout << trituyetdoi;
        if (i > 0) {
            cout << "x";
            if (i > 1) cout << "^" << i;
        }
        flag = false; // Đã in ra ít nhất 1 phần tử
    }
    if (flag) cout << "0"; // Nếu toàn hệ số 0 thì in ra 0
    cout << endl;
}

// Tính giá trị đa thức tại điểm x
void cDaThuc::TinhDaThuc() {
    double x;
    cout << "Nhap gia tri x: ";
    cin >> x;
    double kq = 0;
    for (int i = 0; i <= n; i++) {
        kq += hs[i] * pow(x, i); // Cộng dồn giá trị: Hệ số * x^i
    }
    cout << "Gia tri cua da thuc khi x = " << x << ": " << kq;
}

// Phép cộng 2 đa thức
cDaThuc cDaThuc::CongHaiDaThuc(cDaThuc& dt) {
    int bacmax = (n > dt.n) ? n : dt.n; // Tìm bậc cao nhất
    cDaThuc kq;
    kq.n = bacmax;
    kq.hs = new double[bacmax + 1]; // Cấp phát mảng cho đa thức kết quả

    for (int i = 0; i <= bacmax; i++) {
        double s1 = 0;
        double s2 = 0;
        if (i <= n) s1 = hs[i];
        if (i <= dt.n) s2 = dt.hs[i];
        kq.hs[i] = s1 + s2;
    }
    return kq;
}

// Phép trừ 2 đa thức (Logic tương tự phép cộng)
cDaThuc cDaThuc::TruHaiDaThuc(cDaThuc& dt) {
    int bacmax = (n > dt.n) ? n : dt.n;
    cDaThuc kq;
    kq.n = bacmax;
    kq.hs = new double[bacmax + 1];

    for (int i = 0; i <= bacmax; i++) {
        double s1 = 0;
        double s2 = 0;
        if (i <= n) s1 = hs[i];
        if (i <= dt.n) s2 = dt.hs[i];
        kq.hs[i] = s1 - s2;
    }
    return kq;
}