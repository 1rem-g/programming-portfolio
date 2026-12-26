#include <stdio.h>
/* 1-100 arasındaki çift sayıları alt alta yazdıran program */
void main(){
	int sayac = 0;
	while (sayac <= 100) { // il sayac değeri sıfır olduğu için yanlış algoritma
		if (++sayac % 2 == 0)
			printf("%d\n", sayac);


	}
}