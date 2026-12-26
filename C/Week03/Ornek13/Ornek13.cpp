#include <stdio.h>
#include <stdbool.h>
/* Karar kontrol yapıları : if, else, if, else */
int main() {
	int vize = 51, final = -600;
	float ort = (float)(vize * 0.4) + (final * 0.6);
	if (ort > 100) {
		printf("Ortalama 100'den buyuk olamaz!\n");
	}
	else if (ort < 0) {
		printf("Ortalama 0'dan kucuk olamaz!\n");
	}
	else {
		printf("Ortalama = %.1f\n", ort);
		if (ort >= 50) {
			printf("GECER\n");
			printf("Tebrikler\n");
		}
		else {
			printf("KALIR\n");
		}
		printf("Gule Gule...");
		return 0;
	}
}