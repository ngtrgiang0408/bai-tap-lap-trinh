// baif1 
#include <stdio.h>

unsigned long long tinhGiaiThua(int n) {
    unsigned long long gt = 1;
    for (int i = 1; i <= n; i++) {
        gt *= i;
    }
    return gt;
}

int main() {
    int n;
    printf("Nhap n (n >= 0): ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Khong ton tai giai thua so am!\n");
    } else {
        printf("%d! = %llu\n", n, tinhGiaiThua(n));
    }
    return 0;
}
//bai 2
#include <stdio.h>

int tinhTong1DenN(int n) {
    int tong = 0;
    for (int i = 1; i <= n; i++) {
        tong += i;
    }
    return tong;
}

int main() {
    int n;
    printf("Nhap n (n >= 1): ");
    scanf("%d", &n);

    if (n < 1) {
        printf("Vui long nhap n >= 1.\n");
    } else {
        printf("Tong S = %lld\n", tinhTong1DenN(n));
    }
    return 0;
}
//bai3
#include <stdio.h>

int laSoNguyenTo(int n) {
    if (n < 2) {
        return 0;
    }

    for (int i = 2; i < n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }

    return 1;
}

int main() {
    int n;
    printf("Nhap n: ");
    scanf("%d", &n);

    if (laSoNguyenTo(n)) {
        printf("%d la so nguyen to.\n", n);
    } else {
        printf("%d khong phai la so nguyen to.\n", n);
    }

    return 0;
}
//bai 4
int soLonNhat(int a, int b) {
    if (a > b) {
        return a;
    } else {
        return b;
    }
}

int main() {
    int a, b;
    printf("Nhap hai so a, b: ");
    scanf("%d %d", &a, &b);

    printf("So lon nhat la: %d\n", soLonNhat(a, b));
    return 0;
}
//bai5
#include <stdio.h>
#include <math.h>

int tinhTongMu(int n) {
    int s = 0;
    for (int i = 1; i <= n; i++) {
        s = s + pow(i, i);
    }
    return s;
}

int main() {
    int n;
    printf("Nhap n: ");
    scanf("%d", &n);

    printf("Tong S = %d\n", tinhTongMu(n));
    return 0;
}
//bai6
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
//bai7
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
//bai8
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
//bai9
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
//bai10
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