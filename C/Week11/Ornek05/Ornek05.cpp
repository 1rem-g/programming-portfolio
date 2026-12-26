#include <stdio.h>

void test() {
	// Local/yerel değişken
	int x = 5;
	printf("Local: %d\n", x);
}

int main() {
	int x = 10;
	test();
	printf("Main: %d\n", x);
	return 0;
}