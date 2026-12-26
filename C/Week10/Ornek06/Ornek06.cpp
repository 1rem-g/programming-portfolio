#include <stdio.h>
/*
    Kendisine parametre olarak verilen iki adet sayıdan büyük olanı
    döndüren bir fonksiyon yazıp kullanımını bir örnek ile gösterin.(2.)
*/

int buyuk(int a, int b)
{
    if (a >= b) return a;
    else return b;
}

int main()
{
    int x = 7, y = -2;
    printf("%d ve %d'den buyuk olani = %d\n", x, y, buyuk(x, y));
}
