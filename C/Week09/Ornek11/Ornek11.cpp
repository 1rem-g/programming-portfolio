#include <stdio.h>

int main() {
    char metin[] = "Gemlik MYO";
    char* a = &metin[0];

    for (int i = 0; i < sizeof(metin); i++) {
        printf("%3d : %c\n", *a, *a);
        ++a;
    }

    return 0;
}