#include <stdio.h>
#include <string.h>

void tachHoTen(char *s, char *hoLot, char *ten) {
    int len = strlen(s);
    char *p = s + len - 1;

    
    while (p >= s && *p == ' ') {
        p--;
    }

   
    char *cuoi = p;
    while (p >= s && *p != ' ') {
        p--;
    }

    
    int i = 0;
    for (char *k = p + 1; k <= cuoi; k++) {
        *(ten + i++) = *k;
    }
    *(ten + i) = '\0';

  
    int j = 0;
    for (char *k = s; k < p; k++) {
        *(hoLot + j++) = *k;
    }
    *(hoLot + j) = '\0';
}

int main() {
    char s[100], hoLot[100], ten[50];
    printf("Nhap ho va ten: ");
    gets(s);

    tachHoTen(s, hoLot, ten);
    printf("Ho lot: %s\n", hoLot);
    printf("Ten: %s\n", ten);

    return 0;
}