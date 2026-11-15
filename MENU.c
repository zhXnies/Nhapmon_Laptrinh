#include <stdio.h>

#include "LAB3_01.c"
#include "LAB3_02.c"
#include "LAB3_03.c"

int main() {
    int chon, min, max, s, x;

    do {
        printf("\n------------CHUONG TRINH MENU--------------\n");
        printf("|CHUC NANG 1: TINH TRUNG BINH TONG         |\n");
        printf("|CHUC NANG 2: TIM SO NGUYEN TO             |\n");
        printf("|CHUC NANG 3: TIM SO CHINH PHUONG          |\n");
        printf("|CHUC NANG 4: THOAT                        |\n");
        printf("--------------------------------------------\n");
        printf("Nhap lua chon: ");
        scanf("%d", &chon);

        switch (chon) {
            case 1:
                printf("Nhap min: ");
                scanf("%d", &min);
                printf("Nhap max: ");
                scanf("%d", &max);
                Sum(min, max);
                break;
            case 2:
                printf("Nhap so can kiem tra: ");
                scanf("%d", &s);
                SNT(s);
                break;
            case 3:
                printf("Nhap so can kiem tra: ");
                scanf("%d", &x);
                SCP(x);
                break;
            case 4:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("KHONG HOP LE\n");
        }
    } while (chon != 4);

    return 0;
}
