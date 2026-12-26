#include <stdio.h>
/* ++ ve -- operatörü 
*/
void main() {
	int b = 5;
	int a = b++;
	printf("%d\n", ++a);//6
	printf("%d\n", a++);//6
	printf("%d\n", a);//7
	/* 
	a = b++ şöyle düşünülebilir:
	a = b;
	b = b + 1;

	a = ++b şöyle düşünülebilir:
	b = b + 1; 
	a = b;
	
	*/
}