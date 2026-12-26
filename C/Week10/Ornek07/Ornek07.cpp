#include <stdio.h>
/*
    Kendisine parametre olarak verilen iki adet sayıdan büyük olanı
    döndüren bir fonksiyon yazıp kullanımını bir örnek ile gösterin.(3.)
*/

int buyuk(int a, int b)
{
    if (a >= b) return a;
    return b;
}

void main()
{
    int x = 3, y = -5;
    printf("%d ve %d'den buyuk olani = %d\n", x, y, buyuk(x, y));
}
