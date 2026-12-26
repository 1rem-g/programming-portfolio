#include <stdio.h>

void main() {
	int sayi;

	printf("Kaca kadar sayacaksiniz:");
	 
	scanf_s("%d", &sayi);

	for (int i = 1; i <= sayi; i++) {
		printf("%d\n", i);

	}
}