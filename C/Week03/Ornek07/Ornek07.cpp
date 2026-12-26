#include <stdio.h>
#include <stdbool.h>
/* Boolean değişken tipi (bool) */
void main() {
	bool acik = true;
	bool bitti = false;
	printf("%d\n", acik);//1
	printf("%d\n", bitti);//0
	acik = 0;
	bitti = 1;
	printf("%d\n", acik);//0
	printf("%d\n", bitti);//1

}
