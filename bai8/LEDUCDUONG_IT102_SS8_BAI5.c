#include <stdio.h>

int main() {
    int arr[5] = {12, 7, 25, 3, 19};
    int max = arr[0];
    int min = arr[0];

    for (int i = 1; i < 5; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
        if (arr[i] < min) {
            min = arr[i];
        }
    }

    printf("PHAN TU LON NHAT: %d\n", max);
    printf("PHAN TU NHO NHAT: %d\n", min);

    return 0;
}
