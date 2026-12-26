#include <stdio.h>
/* Dizi tanımla */

void main() {
	int vize[5];
	vize[0] = 50;
	vize[1] = 60;
	vize[2] = 70;
	vize[3] = 80;
	vize[4] = 90;
	for (int sayac = 0; sayac <= 4; sayac++) {
		printf("Vize %d: %d\n", sayac + 1, vize[sayac]);
	}
} 