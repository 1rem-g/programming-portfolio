#include <stdio.h>

typedef char Not;

void main()
{
	Not vize = 50, final = 100, ort = vize * 0.4 + final * 0.6;
	printf("Vize = %d, Final = %d, Ortalama = %d\n", vize, final, ort);
}