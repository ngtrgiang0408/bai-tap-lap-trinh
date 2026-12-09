#include <stdio.h>

int demChuTh(char *s) {
    int dem = 0;
    while (*s != '\0' && *(s + 1) != '\0') {
        if (*s == 't' && *(s + 1) == 'h') {
            dem++;
        }
        s++;
    }
    return dem;
}

int main() {
    char s[100];
    printf("Nhap chuoi: ");
    gets(s);

    printf("So lan xuat hien chu 'th': %d\n", demChuTh(s));

    return 0;
}