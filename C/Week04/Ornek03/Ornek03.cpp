#include <stdio.h>
#include <stdbool.h>
/*
	"gun" değişkeninin değerine göre haftanın hangi günü olduğunu yazan programı yapın.
	Geçersiz değerler için "Gün değeri 1-7 arasında olmalı" mesajı versin.
*/
void main() {
	char gun = 9; // 1: Pazartesi, 2: Salı...
	if (gun < 1 || gun > 7) ("Gun degeri 1-7 arasında olmalı: %d", gun);
	else if (gun == 1) printf("Haftanin 1. gunu Pazartesi\n");
	else if (gun == 2) printf("Haftanin 2. gunu Sali\n");
	else if (gun == 3) printf("Haftanin 3. gunu Carsamba\n");
	else if (gun == 4) printf("Haftanin 4. gunu Persembe\n");
	else if (gun == 5) printf("Haftanin 5. gunu Cuma\n");
	else if (gun == 6) printf("Haftanin 6. gunu Cumartesi\n");
	else printf("Haftanin 7. gunu Pazar\n");
}