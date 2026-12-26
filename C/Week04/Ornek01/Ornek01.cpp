#include <stdio.h>
#include <stdbool.h>
/* "gun"  değişkeninin değerine göre haftanın hangi günü olduğunu yazan programı yapın.
	Geçersiz değerler için "Gün değeri 1-7 arasında olmalı" mesajı versin.*/
int main() {
	char gun = 6;// 1: Pazartesi, 2: Salı
	if (gun == 1) printf("Pazartesi\n");
	else if (gun == 2) printf("Sali\n");
	else if (gun == 3) printf("Carsamba\n");
	else if (gun == 4) printf("Persembe\n");
	else if (gun == 5) printf("Cuma\n");
	else if (gun == 6) printf("Cumartesi\n");
	else if (gun == 7) printf("Pazar\n");
	else printf("Gun degeri 1-7 arasinda olmali");
}