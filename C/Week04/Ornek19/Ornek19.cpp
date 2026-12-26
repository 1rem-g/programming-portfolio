#include <stdio.h>
/* Sonsuz while döngüsü: 1'den başlayarak toplamı 1000'i geçen ilk sayı hangisidir ?
*/
void main() {
	int sayac = 1 , toplam = 0;
	while (true) {
		toplam += sayac++;
		if (toplam > 1000) {
			printf("Toplam = %d, Sayac = %d\n", toplam, --sayac);
			break;
		 //return; // "Program bitti!"satırı çalışmaz
		}

	}
	printf("Program bitti!\n");
}