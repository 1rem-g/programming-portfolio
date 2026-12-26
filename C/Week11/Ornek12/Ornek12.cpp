#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

/* Diskteki dosyalar ile çalışmak */

void main() {
	FILE* dosya;

	// Create a file
	dosya = fopen("C:\\Users\\Lab\\Desktop\\veri\\dosya.txt", "r");
	// r modu: dosyadan bilgi okuma
	char bilgi[20];
	fgets(bilgi, 20, dosya);
	printf("%s", bilgi);
	fgets(bilgi, 20, dosya);
	printf("%s", bilgi);

	// Close the file
	fclose(dosya);
}