#include <stdio.h>

int main() {
    int arr[5] = {14, 67, 122, 89, 45};
    int max = arr[0];

    for (int i = 1; i < 5; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    printf("Eng katta element: %d\n", max);
    return 0;
}
