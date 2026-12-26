#include <stdio.h>
/* for döngüsü : 1-50 arasındaki sayıların toplamını yazan programı */

void main() {
	int toplam = 0; 
	//for ( ; true; ) // sonsuz for döngüsü
	for (int sayac = 1; true; sayac++) {
		toplam = toplam + sayac;
		printf("1-%d arasi sayilarin toplami = %d\n", sayac, toplam);
		if (sayac >= 50)
			break;
	}
}