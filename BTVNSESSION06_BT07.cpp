#include <stdio.h>
int timUCLN(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int x, y;

    // Nhap 2 so nguyen duong
    printf("Nhap so nguyen duong thu nhat: ");
    scanf("%d", &x);
    printf("Nhap so nguyen duong thu hai: ");
    scanf("%d", &y);

    // Kiem tra dieu kien dau vao
    if (x <= 0 || y <= 0) {
        printf("Vui long nhap 2 so nguyen duong.\n");
        return 1;
    }

    // Tinh va in UCLN
    int ucln = timUCLN(x, y);
    printf("Uoc chung lon nhat (UCLN) cua %d va %d la: %d\n", x, y, ucln);

    return 0;
}