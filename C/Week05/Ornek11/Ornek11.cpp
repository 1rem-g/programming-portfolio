#include <stdio.h>
/* for döngüsü:
		1-50 arasındaki tek sayıları yazan program */
void main() {
	for (int sayac = 1; sayac <= 50; sayac++) {
		if (sayac % 2 == 0)
			continue;
		printf("%d\n", sayac);
		//100 satiri varsa ne olcak?
	}
	   
}