#include <stdio.h>
/* dizi tanımlama */

void main() {
	int vize[50] = { 50, 60, 70, 80, 90 };
	vize[20] = 100;

	for (int sayac = 0; sayac <= 49; sayac++) {
		printf("Vize %d: %d\n", sayac + 1, vize[sayac]);
	}
}