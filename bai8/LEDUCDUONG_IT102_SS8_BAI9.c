#include <stdio.h>

int main() {
    int hang, cot;

    printf("NHAP SO HANG: ");
    scanf("%d", &hang);

    printf("NHAP SO COT: ");
    scanf("%d", &cot);

    if (hang <= 0 || cot <= 0) {
        printf("SO HANG HOAC COT KHONG HOP LE\n");
        return 0;
    }

    int arr[hang][cot];

    for (int i = 0; i < hang; i++) {
        for (int j = 0; j < cot; j++) {
            printf("NHAP PHAN TU TAI [%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    printf("CAC PHAN TU NAM TREN DUONG BIEN CUA MA TRAN:\n");

    for (int i = 0; i < hang; i++) {
        for (int j = 0; j < cot; j++) {
            if (i == 0 || i == hang - 1 || j == 0 || j == cot - 1) {
                printf("%d\t", arr[i][j]);
            } else {
                printf("\t");
            }
        }
        printf("\n");
    }

    return 0;
}
