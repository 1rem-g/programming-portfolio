#include <stdio.h>
/* 1-100 aeasındaki çift sayıları alt alta yazdıran program 
*/
void main() {
	int sayac = 1;
	while (sayac <= 100) {
		if (sayac % 2 == 0)
			printf("%d\n", sayac);
		sayac++;
	}
}