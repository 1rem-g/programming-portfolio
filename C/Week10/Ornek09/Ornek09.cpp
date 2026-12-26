#include <stdio.h>
/*
    Kendisine parametre olarak verilen yarıçap'a ve pi sayısına göre dairenin çevresini hesaplayıp
    döndüren bir fonksiyon yazıp kullanımını bir örnek ile gösterin.(5.)
    Çevre = 2 * PI * YARIÇAP
*/

float cevre(int r, double pi)
{
    return 2 * pi * r;
}

void main()
{
    int r = 3;
    printf("Yaricapi %d olan dairenin cevresi = %.3f\n", r, cevre(r, 3.14));
    printf("Yaricapi %d olan dairenin cevresi = %.3f\n", r, cevre(r, 3));
    printf("Yaricapi %d olan dairenin cevresi = %.3f\n", r, cevre(r, 3.1415));
}
