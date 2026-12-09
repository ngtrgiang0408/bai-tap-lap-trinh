#include <stdio.h>

void chuyenThuong(char *s) {
    while (*s != '\0') {
        if (*s >= 'A' && *s <= 'Z') {
            *s = *s + 32;
        }
        s++;
    }
}

void chuyenHoa(char *s) {
    while (*s != '\0') {
        if (*s >= 'a' && *s <= 'z') {
            *s = *s - 32;
        }
        s++;
    }
}

int main() {
    char s[100];
    printf("Nhap chuoi: ");
    gets(s);

    chuyenThuong(s);
    printf("Chuoi chu thuong: %s\n", s);

    chuyenHoa(s);
    printf("Chuoi chu HOA: %s\n", s);

    return 0;
}