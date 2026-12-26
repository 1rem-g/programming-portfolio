#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

/* Diskteki dosyalar ile çalışmak */

void main() {
	FILE* dosya;

	// Create a file
	dosya = fopen("C:\\Users\\Lab\\Desktop\\veri\\olmayan-dosya.txt", "r");
	if (dosya == NULL) {
		printf("Dosya acma basarisiz!");
		return;
	}
	// Sonuna kadar dosyanın içeriğini okuma
	char bilgi[20];
	while (fgets(bilgi, 20, dosya)) {
		printf("%s", bilgi);
	}


	// Close the file
	fclose(dosya);
}