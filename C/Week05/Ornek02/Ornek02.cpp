#include <stdio.h>
/* for döngüsü :
    1-50 arasındaki sayıların toplamını yazan program */
void main() {
    int toplam = 0;
    for (int sayac = 1; sayac <= 50; sayac++) {
        toplam = toplam + sayac;
    }
    printf("1-50 arasi sayilarin toplami = %d\n", toplam);
}