#include <stdio.h>
/*
++ ve -- operatörü
*/
void main() {
	int a = 5;
	printf("%d\n", a);
	a = a + 1;
	printf("%d\n", a);
	a++;
	printf("%d\n", a);
	a--;
	printf("%d\n", a);

	++a;
	printf("%d\n", a);
	--a;
	printf("%d\n", a);

}
/* çıktı
* 5
* 6
* 7
* 6
* 7
* 6
*/