#include <stdio.h>

int main() {
    int angka = 42;

    printf("Nilai dari variabel 'angka': %d\n", angka);
    printf("Alamat memori 'angka': %p\n", (void*)&angka); 

    return 0;
}