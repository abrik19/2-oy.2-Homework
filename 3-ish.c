#include <stdio.h>

int main() {
    int yigindi[5] = {10, 20, 30, 40, 50};
    int sum = 0;

    for (int i = 0; i < 5; i++) {
        sum += yigindi[i];
    }

    printf("Yig'indi: %d\n", sum);
    return 0;
}
