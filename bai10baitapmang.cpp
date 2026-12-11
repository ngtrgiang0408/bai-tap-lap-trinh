#include <stdio.h>


double tinhMu(double x, int n) {
    double kq = 1.0;
    for (int i = 1; i <= n; i++) {
        kq = kq * x;
    }
    return kq;
}


double tinhTongS(double x, int n) {
    double s = 1.0; 

    for (int i = 1; i <= n; i++) {
        s = s + tinhMu(x, i) / i;
    }
    return s;
}

int main() {
    double x;
    int n;

    printf("Nhap x: ");
    scanf("%lf", &x);
    printf("Nhap n (n >= 1): ");
    scanf("%d", &n);

    double ketQua = tinhTongS(x, n);
    printf("Tong S = %lf\n", ketQua);
    return 0;
}