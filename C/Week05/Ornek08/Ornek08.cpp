#include <stdio.h>
#include <stdbool.h>
/* for  döngüsü: 1-50 arasındaki sayıların toplamını yazan program
*/

void main() {
	int toplam = 0;
	bool devam = true;
	for (int sayac = 1; devam; sayac++) {
		toplam = toplam + sayac;
		printf("1-%d arasi sayiların toplami = %d\n", sayac, toplam);
		if (sayac >= 50)
			devam = false; 
	} }