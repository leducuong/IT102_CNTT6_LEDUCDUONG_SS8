#include <stdio.h>

int main() {
    int arr[5];

    for (int i = 0; i < 5; i++) {
        printf("NHAP PHAN TU THU %d: ", i);
        scanf("%d", &arr[i]);
    }

    printf("CAC PHAN TU TRONG MANG:\n");
    for (int i = 0; i < 5; i++) {
        printf("PHAN TU THU %d: %d\n", i, arr[i]);
    }

    return 0;
}
