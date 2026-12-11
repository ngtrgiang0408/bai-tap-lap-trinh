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