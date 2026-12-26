#include <stdio.h>

int main() {
	char dizi[4] = { 25, 50, 75, 100 };
	char* a = &dizi[0];
	int i;
	for (i = 0; i < 4; i++) {
		printf("%p\n", &dizi[i]);
	}
	printf("\n\n%p\n", a);
	printf("%d\n", *a);
	return 0;

}