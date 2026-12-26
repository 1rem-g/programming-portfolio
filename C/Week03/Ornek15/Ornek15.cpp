#include <stdio.h>
#include <stdbool.h>
/* karar kontrol yapıları: if, else if, else 
*/
int main() {
	int a = 10;
	if (a > 0) {
		printf("a pozitiftir: %d\n", a);
	}
	else if (a == 0) {
		printf("a sifirdir: %d \n", a);
	}
	else {
		printf("a negatiftir: %d\n", a);
	}
}