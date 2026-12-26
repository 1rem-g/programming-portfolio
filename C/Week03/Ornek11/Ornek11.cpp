#include <stdio.h>
#include <stdbool.h>
/* karar kontrol yapıları : if - else */
void main() {
	int vize = 51, final = 6; 
	float ort = (float)(vize * 0.4) + (final * 0.6);

	printf("Ortlama = %.1f\n", ort);

	if (ort >= 50) {
		printf("GECER\n");
		printf("Tebrikler\n");
	}
	else {
		printf("KALIR\n");
	}
	printf("Gule Gule ...");
}