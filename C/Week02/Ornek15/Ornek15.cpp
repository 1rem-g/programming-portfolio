#include <stdio.h>

int main() {
	int vize = 61, final = 100;
	printf("%-10s = %5d\n", "Vize", vize);
	printf("%-10s = %5d\n", "Final", final);
	//float dersin_not_ortalaması= Vize * 0.4 + final * 0.6;
	// printf ("%-10s = %5.1f\n", "ortalama", dersin_not_ortalamasi);
	float DersinNotOrtalaması = vize * 0.4 + final * 0.6;
	printf("%-10s = %5.1f\n", "Ortalama", DersinNotOrtalaması);

}