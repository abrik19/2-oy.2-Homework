#include <stdio.h>

int main() {
    int arr[6] = {4, 15, 8, 23, 42, 16};
    int target, topildi = 0;

    printf("Qidirilayotgan sonni kiriting: ");
    scanf("%d", &target);

    for (int i = 0; i < 6; i++) {
        if (arr[i] == target) {
            topildi = 1;
            break;
        }
    }

    if (topildi) {
        printf("Mavjud\n");
    } else {
        printf("Mavjud emas\n");
    }
    return 0;
}
