#include <stdio.h>

int checkYear(int year) {
    int flag = 0;
    if (year % 400 == 0)
        flag = 1;
    if (year % 4 == 0 && year % 100 != 0)
        flag = 1;
    return flag;
}

void bai2() {
    int year;
    printf("\nNhap nam: ");
    scanf("%d", &year);
    if (checkYear(year))
        printf("\n%d la nam nhuan\n", year);
    else
        printf("\n%d khong phai nam nhuan\n", year);
}

