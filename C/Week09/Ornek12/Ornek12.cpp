#include <stdio.h>

int main() {
    char metin[] = "Gemlik MYO";
    char* a = &metin[0];

    metin[6] = 0;

    while (*a != 0) {
        printf("%3d : %c\n", *a, *a);
        ++a;
    }

    return 0;
}