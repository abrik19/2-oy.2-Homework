#include <stdio.h>

int main() {
    int arr[5] = {14, 67, 1, 89, 45};
    int min = arr[0];

    for (int i = 1; i < 5; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }

    printf("Eng kichik element: %d\n", min);
    return 0;
}
