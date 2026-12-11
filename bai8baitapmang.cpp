#include <stdio.h>

double tinhTongBinhPhuong() {
    double s = 0;
    double x;

    for (int i = 1; i <= 10; i++) {
        printf("Nhap x[%d]: ", i);
        scanf("%lf", &x);
        s = s + x * x;
    }
    return s;
}

int main() {
    printf("Tong S = %lf\n", tinhTongBinhPhuong());
    return 0;
}