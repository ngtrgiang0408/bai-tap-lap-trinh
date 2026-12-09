#include <stdio.h>

int laKyTuTu(char c) {
    return (c >= 'a' && c <= 'z') || 
           (c >= 'A' && c <= 'Z') || 
           (c >= '0' && c <= '9');
}

int demSoTu(char *s) {
    int dem = 0;
    int trongTu = 0;
    while (*s != '\0') {
        if (laKyTuTu(*s)) {
            if (trongTu == 0) {
                dem++;
                trongTu = 1;
            }
        } else {
            trongTu = 0;
        }
        s++;
    }
    return dem;
}

int main() {
    char s[200];
    printf("Nhap chuoi: ");
    gets(s);

    printf("So tu trong chuoi: %d\n", demSoTu(s));

    return 0;
}