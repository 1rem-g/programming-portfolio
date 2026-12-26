#include <stdio.h>

int main() {
	char dizi[4] = { 25, 50, 75, 100 };
	char* a = &dizi[0];
	int i;

	for (i = 0; i < 4; i++) {
		printf("%d\n", *a);
		a++;
	}
	return 0;

}