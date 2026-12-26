#include <stdio.h>

int main() {
	int dizi[4] = { 25, 50, 75, 100 };
	int* a = &dizi[3];
	int i;

	for (i = 0; i < 4; i++) {
		printf("%d\n", *a);
		a--;
	}
	printf("%p\n", a);
	printf("%d\n", *a);

	return 0;
}