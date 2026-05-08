#include <stdio.h>

void calc(int a, int b, int *sum, int *mul) {
    *sum = a + b;
    *mul = a * b;
}

int main() {
    int s, m;

    calc(5, 3, &s, &m);

    printf("Sum = %d, Mul = %d\n", s, m);

    return 0;
}