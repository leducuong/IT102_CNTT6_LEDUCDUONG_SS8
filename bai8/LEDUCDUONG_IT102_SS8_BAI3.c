#include <stdio.h>

int main() {
    int arr[5] = {3, 7, 9, 11, 13};
    int coChan = 0;

    printf("CAC SO CHAN TRONG MANG:\n");
    for (int i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            coChan = 1;
        }
    }

    if (coChan == 0) {
        printf("MANG KHONG CHUA SO CHAN\n");
    } else {
        printf("\n");
    }

    return 0;
}
