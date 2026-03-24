#include <stdio.h>

int main() {
    char nama[] = "HAUUUU";
    char *ptr = nama;

    printf("Mengeja nama dengan pointer:\n");
    while (*ptr != '\0') {
        printf("%c\n", *ptr);
        ptr++; 
    }

    return 0;
}