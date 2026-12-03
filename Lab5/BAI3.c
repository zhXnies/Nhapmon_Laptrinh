#include <stdio.h>

void swap(int *a, int *b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

void bai3() {
    int a, b;
    printf("\nNhap a: ");
    scanf("%d", &a);
    printf("\nNhap b: ");
    scanf("%d", &b);
    printf("\nTruoc khi hoan vi: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("\nSau khi hoan vi: a = %d, b = %d\n", a, b);
}

