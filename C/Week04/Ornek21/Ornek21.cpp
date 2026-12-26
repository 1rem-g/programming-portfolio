#include <stdio.h>
/* do-while'da şartın yanlış(false)  olması durumu */
void main() {
	int sayac = 5; 
	do {
		printf("%d\n", sayac++);
	} while (false);
}