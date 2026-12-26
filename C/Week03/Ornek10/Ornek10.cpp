#include <stdio.h>
#include <stdbool.h>

/* 
* KARAR KONTROL YAPILARI : if
*/
void main() {
	int vize = 51, final = 60;
	float ort = (float)(vize * 0.4) + (final * 0.6);
	printf("Ortalama = %.1f\n", ort);

	if (ort >= 50)
		printf("GECER\n");
	if (ort < 50)
		printf("KALIR\n");
}
