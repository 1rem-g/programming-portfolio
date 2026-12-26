#include <stdio.h>

/* inline fonksiyonlar */

static inline int topla(int a, int b) {
	return a + b;
}

int main() {
	printf("%d", topla(4, 7));
	return 0;
}