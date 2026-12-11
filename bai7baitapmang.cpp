#include <stdio.h>


double tinhMu(double x, int n) {
    double kq = 1.0;
    for (int i = 1; i <= n; i++) {
        kq = kq * x;
    }
    return kq;
}


double tinhGiaiThua(int n) {
    double gt = 1.0;
    for (int i = 1; i <= n; i++) {
        gt = gt * i;
    }
    return gt;
}


double tinhTong(double x) {
    double tong = x;
    int dau = 1;     

    for (int i = 3; i <= 21; i += 2) {
        tong = tong + dau * (tinhMu(x, i) / tinhGiaiThua(i - 1));
        dau = -dau; 
    }
    return tong;
}

int main() {
    double x;
    printf("Nhap x: ");
    scanf("%lf", &x);

    double ketQua = tinhTong(x);
    printf("Tong = %lf\n", ketQua);
    return 0;
}