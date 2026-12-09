#include <stdio.h>

void nhapMang(int *a, int n) {
    for (int i = 0; i < n; i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%d", a + i);
    }
}

void xuatMang(int *a, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", *(a + i));
    }
    printf("\n");
}

void sapXepTang(int *a, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(a + i) > *(a + j)) {
                int temp = *(a + i);
                *(a + i) = *(a + j);
                *(a + j) = temp;
            }
        }
    }
}

void sapXepGiam(int *a, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(a + i) < *(a + j)) {
                int temp = *(a + i);
                *(a + i) = *(a + j);
                *(a + j) = temp;
            }
        }
    }
}

int main() {
    int a[100], n;
    printf("Nhap so phan tu n: ");
    scanf("%d", &n);
    
    nhapMang(a, n);
    
    sapXepTang(a, n);
    printf("Mang tang dan: ");
    xuatMang(a, n);
    
    sapXepGiam(a, n);
    printf("Mang giam dan: ");
    xuatMang(a, n);
    
    return 0;
}