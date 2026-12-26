#include <stdio.h>

void main() {
	int vize, final, ortalama;

	printf("Vize notu:");
	scanf_s("%d", &vize);
	if (vize < 0 || vize > 100) {
		printf("Vize 0-100 arasinda olmali : %d\n", vize);
		return;
	}
	printf("Final notu:");
	scanf_s("%d", &final);
	if (final < 0 || final > 100) {
		printf("Final 0-100 arasinda olmali : %d\n", final);
		return;
	}
	ortalama = (vize * 0.4) + (final * 0.6);
	printf("Vize %d ve Final %d ise Ortalama %d olur.\n", vize, final, ortalama);
	if (ortalama < 50) {
		printf("KALIR!\n");
	}
	else {
		printf("GEÇER!\n");
	}
}