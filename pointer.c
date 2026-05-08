#include <stdio.h>

int main() {
    int a = 10;

    int *ptr = &a;   // pointer storing address of a

    printf("Value of a = %d\n", a);
    printf("Address of a = %p\n", &a);

    printf("Pointer value (address) = %p\n", ptr);
    printf("Value using pointer = %d\n", *ptr);

    return 0;
}