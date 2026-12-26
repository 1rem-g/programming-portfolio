#include <stdio.h>
/* Dizi tanımlama */

void main() {
	int vize[15] = { 50,60, 70, 80, 90 };
	int adet = sizeof(vize) / sizeof(vize[0]);
	
	for (int sayac = 0; sayac < adet; sayac++) {
		printf("Vize %d: %d\n", sayac + 1, vize[sayac]);

	}
}