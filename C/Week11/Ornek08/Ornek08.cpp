#include <stdio.h>

/* recursive/özyinelemeli fonksiyonlar */

int fakt(int n) {
	if (n == 1)
		return 1;
	return n * fakt(n - 1);
}

void main() {
	int x = 5;
	printf("%d! = %d\n", x, fakt(x));
}