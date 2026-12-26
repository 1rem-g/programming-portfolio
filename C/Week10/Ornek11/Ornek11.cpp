#include <stdio.h>
/*
    Kendisine parametre olarak verilen vize ve final notuna göre ortalamayı hesaplayıp
    döndüren bir fonksiyon yazıp kullanımını bir örnek ile gösterin.(7.)
*/

double ortalama(int vize, int final = -1)
{
    if (final < 0) {
        float gereken = (50 - (vize * 0.4)) / 0.6;
        /*
        if (gereken < 50) return 50;
        return gereken;
        */
        return (gereken < 50) ? 50 : gereken;
    }
    double ort = 0.4 * vize + 0.6 * final;
    return ort;
}

int main()
{
    int v = 51, f = 95;
    printf("Vize = %d ve Final = %d ise Ortalama = %.1f olur\n", v, f, ortalama(v, f));

    v = 30;
    printf("Vize = %d ise Finalden alman gereken not = %.1f olur\n", v, ortalama(v));

    v = 100;
    printf("Vize = %d ise Finalden alman gereken not = %.1f olur\n", v, ortalama(v));
}
