#include<stdio.h>

int timMax(int so1, int so2, int so3) {
    int max = so1;
    if (so2 > max) max = so2;
    if (so3 > max) max = so3;
    return max;
}

void bai1() {
    int a, b, c;
    printf("\n Nhap so thu nhat: ");
    scanf("%d", &a);
    printf("\n Nhap so thu hai: ");
    scanf("%d", &b);
    printf("\n Nhap so thu ba: ");
    scanf("%d", &c);
    printf("\n So lon nhat la: %d\n", timMax(a, b, c));
}

