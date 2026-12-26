#include <stdio.h>
#include <clocale> // Yerel ayar kütüphanesi

void main() {
	// Türkçe karakter desteğini aktif etme 
	setlocale(LC_ALL, "Turkish");
	printf("Merhaba! \n");
	printf("C öğreniyorum. \n ");
	printf("Öğrenmesi çok kolaymış!\n");
}