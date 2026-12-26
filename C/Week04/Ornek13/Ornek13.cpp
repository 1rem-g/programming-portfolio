#include <stdio.h>
/* 20-1 arasındaki çift sayıları alt alta yazdıran program */
void main() {
	int sayac = 21;
	while (--sayac > 0) {
		if (sayac % 2 == 0)
			printf("%d\n", sayac);

	}
}