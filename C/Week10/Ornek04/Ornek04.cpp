#include <stdio.h>
/*
    Geriye değer döndüren fonksiyonların tanımlanması ve kullanımı
*/

int topla(int a, int b) {
    return a + b;
}

int main()
{
    int x = 10, y = 6;
    printf("%d\n", topla(3, 5));
    printf("%d\n", topla(x, y));
}
