#include <stdio.h>
/* for döngüsü : 1-50 arasındaki sayıların toplamını yazdıran program */
void main() {
	for (int sayac = 1, toplam = 0; sayac <= 50; sayac++) {
		toplam = toplam + sayac;
		printf("1-%d arasi sayilarin toplami = %d\n", sayac, toplam);

	}
}