#include <stdio.h>

void main() {
	int vize, final, ortalama;

	printf("Vize notu:");
	scanf_s("%d", &vize);

	printf("Final notu:");
	scanf_s("%d", &final);

	ortalama = (vize * 0.4) + (final * 0.6);
	printf("Vize %d ve Final %d ise Ortalama %d olur.\n", vize, final, ortalama);
	if (ortalama < 50) {
		printf("KALIR\n");

	}
	else {
		printf("GECER\n");

	}
}