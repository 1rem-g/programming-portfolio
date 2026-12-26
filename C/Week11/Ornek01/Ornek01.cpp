#include <stdio.h>

void test() {
	// Local yerel değişken
	// Local değişken yalnızca tanımlandığı blokta kullanılabilir

	int x = 8;
	printf("%d\n", x);
}

int main() {
	test();
	printf("%d\n", x);//Hata!
	return 0;
}
