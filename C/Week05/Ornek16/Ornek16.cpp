#include <stdio.h> 
/* Dizi tanımlama */
void main() {
	int vize[] = { 50, 60, 70, 80, 90, 100 };
	
	for (int sayac = 0; sayac < 6; sayac++) {
		printf("Vize %d: %d\n", sayac + 1, vize[sayac]);

	}
}