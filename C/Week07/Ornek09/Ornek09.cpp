#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void main() {
	char ad[30];

	printf("Adiniz Soyadiniz: ");
	fgets(ad, sizeof(ad), stdin);

	printf("Merhaba %s\n", ad);
}