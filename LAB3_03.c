#include <stdio.h>

void SCP(int x) {
    int i;
    int found = 0;

    for (i = 1; i * i <= x; i++) {
        if (i * i == x) {
            found = 1;
            break;
        }
    }

    if (found) {
        printf("SO CHINH PHUONG");
    } else {
        printf("SO NAY KHONG PHAI LA CHINH PHUONG");
    }
}
