#include <stdio.h>

void update(int *num) {
    *num = *num + 5;
}

int main() {
    int a = 10;

    update(&a);

    printf("Updated value = %d\n", a);  // 15

    return 0;
}