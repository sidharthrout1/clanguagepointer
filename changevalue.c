#include <stdio.h>

int main() {
    int x = 5;
    int *p = &x;

    *p = 20;   // change value using pointer

    printf("x = %d\n", x);   // 20

    return 0;
}