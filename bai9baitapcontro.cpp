#include <stdio.h>
void abcxyz ( int *p)
{
char *chu_so[] = {
        "khong", "mot", "hai", "ba", "bon",
        "nam", "sau", "bay", "tam", "chin"
};
    int tram = (*p) / 100;
    int chuc = ((*p) / 10) % 10;
    int don_vi = (*p) % 10;
    printf("%s tram", (chu_so[tram]));
    if (chuc == 0) {
        if (don_vi != 0) {
            printf(" le");
        }
    } else if (chuc == 1) {
        printf(" muoi");
    } else {
        printf(" %s muoi", (chu_so[chuc]));
    }
    if (don_vi != 0) {
        if (don_vi == 1 && chuc >= 2) {
            printf(" mot"); 
        } else if (don_vi == 5 && chuc >= 1) {
            printf(" lam"); 
        } else {
            printf(" %s", (chu_so[don_vi]));
        }
    }
}

int main()
{
int n;
int *p = &n;

do {
    printf("Nhap vao mot so co 3 chu so (100 - 999): ");
    scanf("%d", &n);
    if (*p < 100 || *p > 999) {
        printf("So khong hop le! Vui long nhap lai.\n");
    }
} while (*p < 100 || *p > 999);
printf("%d -> ", *p);
    abcxyz(p);
    printf("\n");
}