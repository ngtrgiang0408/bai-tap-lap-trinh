int soLonNhat(int a, int b) {
    if (a > b) {
        return a;
    } else {
        return b;
    }
}

int main() {
    int a, b;
    printf("Nhap hai so a, b: ");
    scanf("%d %d", &a, &b);

    printf("So lon nhat la: %d\n", soLonNhat(a, b));
    return 0;
}