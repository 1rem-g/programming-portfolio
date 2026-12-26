#include <stdio.h>

int main() {
    char metin[] = "Gemlik MYO";
    char* a = &metin[0];

    metin[6] = 0;

    while (*a != 0) {
        printf("%-5c", *a);
        ++a;
    }
    printf("\n");
    a = &metin[0];
    while (*a != 0) {
        printf("%-5d", *a);
        ++a;
    }

    return 0;
}