#include <stdio.h>

void timMinMax(int *a, int n, int *minVal, int *maxVal) {
    int i;
    *minVal = *a;
    *maxVal = *a;
    for (i = 1; i < n; i++) {
        if (*(a + i) < *minVal) {
            *minVal = *(a + i);
        }
        if (*(a + i) > *maxVal) {
            *maxVal = *(a + i);
        }
    }
}

int main() {
    int n, i;
    int a[100];
    int minVal, maxVal;

    printf("Nhap so luong phan tu n: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", a + i);
    }

    timMinMax(a, n, &minVal, &maxVal);

    printf("So nho nhat: %d\n", minVal);
    printf("So lon nhat: %d\n", maxVal);

    return 0;
}