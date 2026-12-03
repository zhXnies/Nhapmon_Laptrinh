#include<stdio.h>
#include"BAI1.c"
#include"BAI2.c"
#include"BAI3.c"

int main() {
    int chon, tiepTuc;

    while (1) {
        printf("|------------- MENU --------------|\n");
        printf("|1. Tim so lon nhat trong 3 so    |\n");
        printf("|2. Kiem tra nam nhuan            |\n");
        printf("|3. Hoan vi 2 so                  |\n");
        printf("|---------------------------------|\n");
        printf("\nChon bai (1-3): ");
        scanf("%d", &chon);

        if (chon < 1 || chon > 3) {
            printf("Lua chon khong hop le!\n");
            continue;
        }

        do {
            if (chon == 1) bai1();
            else if (chon == 2) bai2();
            else bai3();

            printf("\n1. Chay lai chuc nang vua thuc hien\n");
            printf("2. Quay lai menu\n");
            printf("3. Thoat chuong trinh\n");
            printf("Chon (1-3): ");
            scanf("%d", &tiepTuc);
        } while (tiepTuc == 1);

        if (tiepTuc == 3) {
            printf("Tam biet!\n");
            break;
        }
    }
    return 0;
}
