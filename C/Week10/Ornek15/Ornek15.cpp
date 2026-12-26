#include <stdio.h>
/*
    Kendisine parametre olarak verilen iki adet sayının değerini yer değiştiren
    bir fonksiyon yazıp kullanımını bir örnek ile gösterin.
*/

void degistir(int* a, int* b)
{
    printf("a = %d ve b = %d\n", *a, *b);
    int c = *a;
    *a = *b;
    *b = c;
    printf("a = %d ve b = %d\n", *a, *b);
}

int main()
{
    int x = 8, y = 3;
    printf("x = %d ve y = %d\n", x, y);
    degistir(&x, &y);
    printf("x = %d ve y = %d\n", x, y);
}