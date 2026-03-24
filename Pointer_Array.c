#include <stdio.h>

int main() {
    int data[4] = {10, 20, 30, 40};
    int *ptr = data; 

    for (int i = 0; i < 4; i++) {
        printf("Nilai elemen ke-%d: %d\n", i, *(ptr + i));
    }

    return 0;
}