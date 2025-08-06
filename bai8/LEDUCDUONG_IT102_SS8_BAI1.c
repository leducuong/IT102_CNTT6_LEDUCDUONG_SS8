#include <stdio.h>

int main() {
    int arr[] = {5, 10, 15, 20, 25};
    int length = sizeof(arr) / sizeof(arr[0]);

    printf("CAC PHAN TU TRONG MANG:\n");
    for (int i = 0; i < length; i++) {
        printf("PHAN TU THU %d: %d\n", i, arr[i]);
    }

    printf("DO DAI CUA MANG: %d\n", length);

    return 0;
}
