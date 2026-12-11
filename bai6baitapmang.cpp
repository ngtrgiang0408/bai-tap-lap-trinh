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


double tinhSin(double x) {
    double tong = 0;
    int dau = 1;

    for (int i = 1; i <= 21; i += 2) {
        tong = tong + dau * (tinhMu(x, i) / tinhGiaiThua(i));
        dau = -dau;
    }
    return tong;
}

int main() {
    double x;
    printf("Nhap x (radian): ");
    scanf("%lf", &x);

    printf("Sin(x) = %lf\n", tinhSin(x));
    return 0;
}