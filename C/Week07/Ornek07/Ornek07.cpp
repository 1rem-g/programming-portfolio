#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void main() {
	int vize, final, ortalama;

	printf("Vize ve Final notu:");
	scanf("%d %d", &vize, &final);

	if (vize < 0 || vize > 100 || final < 0 || final > 100) {
		printf("Sinav notlari 0-100 arasinda olmali.\n Vize=%d , Final=%d\n", vize, final);
		return;
	}
	ortalama = (vize * 0.4) + (final * 0.6);
	printf("vize %d ve Final %d ise Ortalama %d olur.\n", vize, final, ortalama);
	if (ortalama < 50) {
		printf("KALIR!\n");
	}
	else {
		printf("GECER!\n");

	}
}