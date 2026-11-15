#include <stdio.h>

void Sum(int min, int max) {
    int i;
    float count = 0, tong = 0, ar;

    for (i = min; i <= max; i++) {
        if (i % 2 == 0) {
            tong += i;
            count++;
        }
    }

    if (count == 0) {
        printf("Khong co so chan trong khoang nay.\n");
        return;
    }

    ar = tong / count;
    printf("TRUNG BINH:%.2f", ar);
}
