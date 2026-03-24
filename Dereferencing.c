#include <stdio.h>

int main() {
    int saldo = 1000;
    int *ptrSaldo = &saldo; 

    printf("Saldo awal: %d\n", saldo);
    *ptrSaldo = 5000; 

    printf("Saldo setelah diubah lewat pointer: %d\n", saldo);
    return 0;
}