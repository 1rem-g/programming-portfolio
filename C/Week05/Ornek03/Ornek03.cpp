#include <stdio.h> 
/* for döngüsü : 
   50'-'den 1' e kadar çift sayıları yazdıran program */
void main() {
	for (int sayac = 50; sayac >= 1; sayac--) {
		if (sayac % 2 == 0)
			printf("%d\n", sayac);

	}
}