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