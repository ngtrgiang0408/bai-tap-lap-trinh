#include <stdio.h>


double tinhMu(double x, int n) {
    double kq = 1.0;
    for (int i = 1; i <= n; i++) {
        kq = kq * x;
    }
    return kq;
}


double tinhTongMu() {
    double s = 0;
    double x;

    for (int i = 1; i <= 10; i++) {
        printf("Nhap x[%d]: ", i);
        scanf("%lf", &x);
        s = s + tinhMu(x, i);
    }
    return s;
}

int main() {
    double ketQua = tinhTongMu();
    printf("Tong S = %lf\n", ketQua);
    return 0;
}