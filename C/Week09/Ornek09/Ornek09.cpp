#include <stdio.h>

int main() {
	int dizi[4] = { 25, 50, 75, 100 };
	int* a = &dizi[0];

	*a = 200;
	a++;
	*a = 300;
	for (int i = 0; i < 4;i++) {
		printf("%d\n", dizi[i]);
	}
	return 0;

}