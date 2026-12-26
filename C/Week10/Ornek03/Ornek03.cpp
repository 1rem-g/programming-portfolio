#include <stdio.h>
/*
    Parametre alan fonksiyonların tanımlanması ve kullanımı
*/

void topla(int a, int b) {
    printf("%d + %d = %d\n", a, b, a + b);
}

int main()
{
    int x = 10, y = 6;
    topla(3, 5);
    topla(x, y);
}
