#include <stdio.h>
#include <string.h>

void daoNguocChuoi(char *s) {
    char *trai = s;
    char *phai = s + strlen(s) - 1;
    while (trai < phai) {
        char temp = *trai;
        *trai = *phai;
        *phai = temp;
        trai++;
        phai--;
    }
}

int main() {
    char s[100];
    printf("Nhap chuoi: ");
    gets(s);

    daoNguocChuoi(s);
    printf("Chuoi dao nguoc: %s\n", s);

    return 0;
}