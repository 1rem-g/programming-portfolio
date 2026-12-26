#include <stdio.h>

void main() {
	int a = 10;
	float b = 20; 
	char c = 'A';
	char d = c + 5;

	printf("%lu\n", (unsigned long)& a);
	printf("%f\n%lu\n", b, (unsigned long)& b);// b değişkenini ondalıklı olarak basar%f
	printf("%d\n%c\n", c, c);// karakterin ascıı sayısal değerini basar %d(65), %c karakterin kendisini ekrana basar(A)
	printf("%d\n%c\n", d, d);// %d karakterin ascıı karşılığını basar(70), %c kaarakterin kendisini ekrana basar (F)

}