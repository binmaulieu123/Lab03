#ifndef CDATHUC_H
#define CDATHUC_H

class cDaThuc {
private:
    int n;
    double* hs;
public:
    cDaThuc();
    void TinhDaThuc();
    void Nhap();
    void Xuat();
    cDaThuc CongHaiDaThuc(cDaThuc& dt);
    cDaThuc TruHaiDaThuc(cDaThuc& dt);
};
#endif