#include <stdio.h>
/* 1'den başlayarak toplamı 1000i geçen ilk sayı hangisidir ?*/
void main() {
	int sayac = 1, toplam = 0;
	while (toplam <= 1000) {
		toplam += sayac++;
	}
	printf("Toplam = %d, Sayac = %d\n", toplam, --sayac);

}