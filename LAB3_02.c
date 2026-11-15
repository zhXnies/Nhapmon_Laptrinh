#include <stdio.h>

void SNT(int s) {
    int i;
    int count = 0;

    if (s < 2) {
        printf("khong phai la so nguyen to");
        return;
    }

    for (i = 2; i * i <= s; i++) {
        if (s % i == 0) {
            count++;
            break;
        }
    }

    if (count == 0) {
        printf("La so nguyen to");
    } else {
        printf("khong phai la so nguyen to");
    }
}
