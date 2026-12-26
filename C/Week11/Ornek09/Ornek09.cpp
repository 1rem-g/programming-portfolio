#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

/* Diskteki dosyalar ile çalışmak */

void main() {
	FILE* dosya;

	// Create a file
	dosya = fopen("C:\\Users\\Lab\\Desktop\\veri\\dosya.txt", "w");
	// w modu: Dosya yoksa oluşturur, varsa silip boş olarak açar.

	// Close the file
	fclose(dosya);
}