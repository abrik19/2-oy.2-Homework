#include <stdio.h>
#include <limits.h>

int main() {
    int arr[6] = {12, 31, 1, 10, 321, 1};
    int max1 = INT_MIN, max2 = INT_MIN;

    for (int i = 0; i < 6; i++) {
        if (arr[i] > max1) {
            max2 = max1;
            max1 = arr[i];
        } else if (arr[i] > max2 && arr[i] != max1) {
            max2 = arr[i];
        }
    }

    if (max2 == INT_MIN) {
        printf("Ikkinchi eng katta son mavjud emas.\n");
    } else {
        printf("Ikkinchi eng katta son: %d\n", max2);
    }
    return 0;
}
