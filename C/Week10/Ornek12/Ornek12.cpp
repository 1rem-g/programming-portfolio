#include <stdio.h>
/*
    Kendisine parametre olarak verilen iki adet sayıdan büyük olanı
    döndüren bir fonksiyon yazıp kullanımını bir örnek ile gösterin.(8.)
*/

int buyuk(int a, int b)
{
    /*
    if (a >= b) return a;
    else return b;
    */
    return a >= b ? a : b;
}

int main()
{
    int x = 6, y = 4;
    printf("%d ve %d'den buyuk olani = %d\n", x, y, buyuk(x, y));
}
