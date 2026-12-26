#include <stdio.h>

int main() {
	char dizi[4] = { 25, 50, 75, 100 };
	int i;

	for (i = 0; i < 4; i++) {
		printf("%p\n", &dizi[i]);

	}
	printf("%p\n", &dizi);
	return 0;
}