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