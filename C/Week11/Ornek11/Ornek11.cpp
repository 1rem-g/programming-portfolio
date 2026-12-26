#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

/* Diskteki dosyalar ile çalışmak */

void main() {
	FILE* dosya;

	// Create a file
	dosya = fopen("C:\\Users\\Lab\\Desktop\\veri\\dosya.txt", "a");
	// a modu: Mevcut dosyaya ekleme yap
	fprintf(dosya, "Merhaba!\nGemlik MYO\n");

	// Close the file
	fclose(dosya);
}