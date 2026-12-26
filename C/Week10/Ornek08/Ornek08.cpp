#include <stdio.h>
/*
    Kendisine parametre olarak verilen yarıçap'a göre dairenin çevresini hesaplayıp
    döndüren bir fonksiyon yazıp kullanımını bir örnek ile gösterin.(4.)
    Çevre = 2 * PI * YARIÇAP
*/

float cevre(int r)
{
    return 2 * 3.14 * r;
}

void main()
{
    int r = 4;
    printf("Yaricapi %d olan dairenin cevresi = %.2f\n", r, cevre(r));
}
