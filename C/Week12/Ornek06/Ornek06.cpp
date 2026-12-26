#include <stdio.h>

struct Sahip {
	char ad[30];
	char soyad[30];
};

struct Arac {
	char marka[30];
	int yil;
	struct Sahip sahip; // iç içe struct
};

int main() {
	struct Sahip sahip = { "Ali", "AK" };
	struct Arac araba1 = { "Toyota", 2010, sahip };

	printf("Arac: %s (%d)\n", araba1.marka, araba1.yil);
	printf("Sahip: %s %s\n", araba1.sahip.ad, araba1.sahip.soyad);

	return 0;
}