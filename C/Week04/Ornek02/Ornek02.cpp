#include <stdio.h>
#include <stdbool.h>
/*
	"gun" değişkeninin değerine göre haftanın hangi günü olduğunu yazan programı yapın.
	Geçersiz değerler için "Gün değeri 1-7 arasında olmalı" mesajı versin.
*/
int main() {
	char gun = 3; //1: Pazartesi, 2:Salı
	if (gun == 1) printf("Haftanin 1. gunu Pazartesi");
	else if (gun == 2) printf("Haftanin 2. gunu Sali");
	else if (gun == 3) printf("Haftanin 3. gunu Carsamba");
	else if (gun == 4) printf("Haftanin 4. gunu Persembe");
	else if (gun == 5) printf("Haftanin 5. gunu Cuma");
	else if (gun == 6) printf("Haftanin 6. gunu Cumartesi");
	else if (gun == 7) printf("Haftanin 7. gunu Pazar");
	else printf("Gun degeri 1-7 arasinda olmali: %d", gun);
}