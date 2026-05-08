
#include <stdio.h>

int main() {
    int arr[] = {10, 20, 30};

    int *ptr = arr;

    printf("%d\n", *ptr);       // 10
    printf("%d\n", *(ptr+1));   // 20
    printf("%d\n", *(ptr+2));   // 30

    return 0;
}