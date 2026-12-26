#include <stdio.h>
/*
    Kendisine parametre olarak verilen iki adet sayıdan büyük olanı
    döndüren bir fonksiyon yazıp kullanımını bir örnek ile gösterin.(9.)
*/

int buyuk(int a, int b)
{
    /*
    if (a > b) return a;
    else if (a < b) return b;
    else 0;
    */
    // return a > b ? a : (a < b ? b : 0);
    return a > b ? a : (a == b ? 0 : b);
}

int main()
{
    int x = 3, y = 5;
    printf("%d ve %d'den buyuk olani = %d\n", x, y, buyuk(x, y));
}
