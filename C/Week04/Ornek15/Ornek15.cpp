#include <stdio.h> 
/* 1-100 arasında 10'a bölünebilen sayıları alt alta yazdıran program */
void main() {
	int sayac = 10;
	while (sayac <= 100) {
		if (sayac % 10 == 0)
			printf("%d\n", sayac);
		sayac += 10;

	}
}