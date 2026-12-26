#include <stdio.h>
/* While'da şartın yanlış (false) olması durumu */
void main() {
	int sayac = 1;
	while (false) {
		printf("%d\n", sayac++);

	}
}