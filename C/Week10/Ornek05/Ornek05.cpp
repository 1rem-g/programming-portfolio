#include <stdio.h>
/*
    Kendisine parametre olarak verilen vize ve final notuna göre ortalamayı hesaplayıp
    döndüren bir fonksiyon yazıp kullanımını bir örnek ile gösterin. (1.)
*/

double ortalama(int vize, int final)
{
    double ort = 0.4 * vize + 0.6 * final;
    return ort;
}

int main()
{
    int v = 78, f = 70;
    printf("Vize = %d ve Final = %d is Ortalama = %.1f olur\n", v, f, ortalama(v, f));
}
