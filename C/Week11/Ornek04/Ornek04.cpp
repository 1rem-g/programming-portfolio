#include <stdio.h>

int main() {
	int i;
	for (i = 1; i <= 10; i++) {
		printf("%d\n", i);
	}

	// i local değişken, etki alanı main fonksiyonunun içidir.
	printf("i'nin son degeri = %d\n", i);
	return 0;
}