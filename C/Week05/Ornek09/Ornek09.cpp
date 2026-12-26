#include <stdio.h>
/* 
   for döngüsü ;
       1-50 arasindaki sayilarin toplamini yazan program

*/
void main() {
    int toplam = 0; 
    for (int sayac = 1; true; sayac++) {
        if (sayac >= 50)
            break;
        toplam = toplam + sayac;
        printf("1-%d arasi sayilarin toplami = %d\n", sayac, toplam);


    }
}