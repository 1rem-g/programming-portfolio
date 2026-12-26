#include <stdio.h>
#include <stdbool.h>
/* "gun" değişkenin değerine göre haftanın hangi günü olduğunu yazan programı yapın.
 Geçersiz değerler için "Gün değeri 1-7 arasında olmalı" mesajı versin */

void main() {
	char gun = 9; // 1: Pazartesi, 2: Salı...
	char mesaj[] = "Haftanin %d. gunu %s";
	if (gun < 1 || gun > 7) printf(" Gun degeri 1-7 arasinda olmali: %d", gun);
	else if (gun == 1) printf(mesaj, gun, "Pazartesi");
	else if (gun == 2) printf(mesaj, gun, "Sali");
	else if (gun == 3) printf(mesaj, gun, "Carsamba");
	else if (gun == 4) printf(mesaj, gun, "Persembe");
	else if (gun == 5) printf(mesaj, gun, "Cuma");
	else if (gun == 6) printf(mesaj, gun, "Cumartesi");
	else printf(mesaj, gun, "Pazar");
}
