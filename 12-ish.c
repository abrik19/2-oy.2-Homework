#include <stdio.h>

int main() {
    int arr[10];
    int target, count = 0;

    printf("10 ta son kiriting:\n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Sanash kerak bo'lgan sonni kiriting: ");
    scanf("%d", &target);

    for (int i = 0; i < 10; i++) {
        if (arr[i] == target) {
            count++;
        }
    }

    printf("%d soni massivda %d marta qatnashgan.\n", target, count);
    return 0;
}
