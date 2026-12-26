#include <stdio.h>
/* for döngüsü ; 1-50 arasındaki sayıların toplamını yazan program */

int toplam = 0; // Global  değişken (programın her yerinde geçerli)
void main() {
	int sayac = 1;
	for (; sayac <= 50; sayac++) {
		toplam = toplam + sayac;
		printf("1-%d arasi sayilarin toplami = %d\n", sayac, toplam);
	}
}