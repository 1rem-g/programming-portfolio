#include <stdio.h>
/* Çok Boyutlu Diziler */
void main() {
	int notlar[5][3];
	int adet = sizeof(notlar) / sizeof(notlar[0]);
	//0.Öğrenci
	notlar[0][0] = 50;//Vize
	notlar[0][1] = 60;//Final
	notlar[0][2] = notlar[0][0] * 0.4 + notlar[0][1] * 0.6; //Ortalama
	//1.Öğrenci
	notlar[1][0] = 60;//Vize
	notlar[1][1] = 80;//Final
	notlar[1][2] = notlar[1][0] * 0.4 + notlar[1][1] * 0.6;//Ortalama
    
	for (int sayac = 0; sayac < adet; sayac++) {
		printf("% d.Ogrenci Notlari : %d %d %d \n", sayac + 1, notlar[sayac][0], notlar[sayac][1], notlar[sayac][2]);
	}
}