#include <stdio.h>

void main() {
	int vize, final, ortalama;

	printf("Vize notu:");
	scanf_s("Final notu:");

	printf("Final notu:");
	scanf_s("%d", &final);

	if (vize >= 0 && vize <= 100 && final >= 0 && final <= 100) {
		ortalama = (vize * 0.4) + (final * 0.6);
		printf("Vize %d ve Final %d ise Ortalama %d olur.\n", vize, final, ortalama);
		if (ortalama < 50) {
			printf("KALIR!\n");

		}
		else {
			printf("GECER!\n");
		}
	}
	else {
		printf("Sinav notlari 0-100 arasinda olmali.\n Vize=%d , Final=%d\n", vize, final);
	}
}