#include <stdio.h>

int main() {
    int arr[5] = {10, 25, 7, 50,15};
    int *ptr = arr;

    int max = *ptr;

    for(int i = 0; i < 5; i++) {
        if(*(ptr + i) > max) {
            max = *(ptr + i);
        }
    }

    printf("Largest number = %d\n", max);

    return 0;
}