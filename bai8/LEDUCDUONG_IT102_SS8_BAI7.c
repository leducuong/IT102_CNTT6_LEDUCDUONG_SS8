#include <stdio.h>

int main() {
    int n;

    printf("NHAP SO PHAN TU CUA MANG: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("SO PHAN TU KHONG HOP LE\n");
        return 0;
    }

    int arr[n];

    for (int i = 0; i < n; i++) {
        do {
            printf("NHAP PHAN TU THU %d (SO LE): ", i);
            scanf("%d", &arr[i]);
            if (arr[i] % 2 == 0) {
                printf("KHONG HOP LE. VUI LONG NHAP SO LE.\n");
            }
        } while (arr[i] % 2 == 0);
    }

    printf("CAC PHAN TU SO LE TRONG MANG:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n");

    return 0;
}
