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
        printf("NHAP PHAN TU THU %d: ", i);
        scanf("%d", &arr[i]);
    }

    printf("CAC PHAN TU TRONG MANG:\n");
    for (int i = 0; i < n; i++) {
        printf("PHAN TU THU %d: %d\n", i, arr[i]);
    }

    return 0;
}
