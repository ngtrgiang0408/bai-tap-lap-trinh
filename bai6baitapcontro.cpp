#include <stdio.h>

void chuyenTitleCase(char *s) {
    int dauTu = 1; 
    while (*s != '\0') {
        if (*s == ' ') {
            dauTu = 1;
        } else {
            if (dauTu == 1) {
                if (*s >= 'a' && *s <= 'z') {
                    *s = *s - 32; 
                }
                dauTu = 0;
            } else {
                if (*s >= 'A' && *s <= 'Z') {
                    *s = *s + 32; 
                }
            }
        }
        s++;
    }
}

int main() {
    char s[100];
    printf("Nhap chuoi: ");
    gets(s);

    chuyenTitleCase(s);
    printf("Title Case: %s\n", s);

    return 0;
}