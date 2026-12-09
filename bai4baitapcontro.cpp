#include <stdio.h>
#include <string.h>

void xoaKhoangTrangThua(char *s) {
    char *doc = s;
    char *ghi = s;

 
    while (*doc == ' ') {
        doc++;
    }

    
    while (*doc != '\0') {
        if (*doc != ' ') {
            *ghi++ = *doc++;
        } else {
            *ghi++ = ' ';
            while (*doc == ' ') {
                doc++;
            }
        }
    }

    
    if (ghi > s && *(ghi - 1) == ' ') {
        ghi--;
    }
    *ghi = '\0';
}

int main() {
    char s[100];
    printf("Nhap chuoi: ");
    gets(s);

    xoaKhoangTrangThua(s);
    printf("Chuoi sau khi chuan hoa: \"%s\"\n", s);

    return 0;
}