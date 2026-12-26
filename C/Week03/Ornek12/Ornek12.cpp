#include <stdio.h>
#include <stdbool.h>
/* Karar kontrol yapıları : if- else
*/
int main() {
		int vize = 51, final = 600;
	float ort = (float)(vize * 0.4) + (final * 0.6);
	 
	printf("Ortlama = %.1f\n", ort);

	if (ort > 100) {
		printf("Ortalama 100'den buyuk olamaz!\n");
		return 1;
	}
	if (ort < 0) {
		printf("Ortlama 0'dan kucuk olamaz!\n");
		return 2;
	}
	if (ort >=50) {
		printf("GECER\n");
		printf("Tebrikler\n");
	}
	else {
		printf("KALIR\n");
	}
	printf("Gule Gule...");
	return 0;
}