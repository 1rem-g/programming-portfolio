#include <stdio.h>

int main() {
	for (int i = 1; i <= 10; i++) {
		printf("%d\n", i);
	}

	// i local değişken, etki alanı for bloğunun içidir.
	printf("i'nin son degeri = %d\n", i);
	return 0;
}