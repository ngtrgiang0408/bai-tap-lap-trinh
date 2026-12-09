#include <stdio.h>

void inMoiTuMotDong(char *s) {
    int trongTu = 0;
    while (*s != '\0') {
        if (*s != ' ') {
            printf("%c", *s);
            trongTu = 1;
        } else if (trongTu == 1) {
            printf("\n");
            trongTu = 0;
        }
        s++;
    }
}

int main() {
    char s[100];
    printf("Nhap chuoi: ");
    gets(s);

    printf("Ket qua:\n");
    inMoiTuMotDong(s);

    return 0;
}