#include <stdio.h>
/* Çok Boyutlu Diziler 
*/
void main() {
	int notlar[5][3] = { 50, 60, 0, 60, 75, 0, 90, 15, 0, 80, 100, 0, 100, 91, 0 };
	int adet = sizeof(notlar) / sizeof(notlar[0]);
	for (int sayac = 0; sayac < adet; sayac++) {
		notlar[sayac][2] = notlar[sayac][0] * 0.4 + notlar[sayac][1] * 0.6; // Ortalama
		printf("%d. Ogrenci Notlari: %d %d %d\n", sayac + 1, notlar[sayac][0], notlar[sayac][1], notlar[sayac][2]);
	}
}