#include <stdio.h>
/* Dizi tanımlama */
 
void main() {
	const int ADET = 15;
	int vize[ADET] = { 50, 60, 70, 80, 90};

	for (int sayac = 0; sayac < ADET; sayac++) {
		printf("Vize %d: %d\n", sayac + 1, vize[sayac]);

	}
}