#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int temp;

    temp = arr[0];
    arr[0] = arr[4];
    arr[4] = temp;

    printf("Natijaviy massiv: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
