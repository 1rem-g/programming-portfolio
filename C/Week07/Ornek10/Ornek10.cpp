#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void main() {
	int sayi = 0;
	printf("%p\n%zu\n", &sayi, &sayi);
	printf("Tamsayi girin: ");
	scanf("%d", &sayi);

	printf("%d^2 = %d\n", sayi, sayi * sayi);

}