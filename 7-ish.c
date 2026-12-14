#include <stdio.h>

int main() {
    int arr[7] = {5, -3, 2, 12, -8, 0, 4};
    int musbat = 0, manfiy = 0, nol = 0;

    for (int i = 0; i < 7; i++) {
        if (arr[i] > 0) {
            musbat++;
        } else if (arr[i] < 0) {
            manfiy++;
        } else {
            nol++;
        }
    }

    printf("Musbat: %d\nManfiy: %d\nNol: %d\n", musbat, manfiy, nol);
    return 0;
}
