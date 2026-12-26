#include <stdio.h>

// Global/genel değişken
int x = 5;

void test() {
	x = 10;
	printf("Test: %d\n", x);
}

int main() {
	test();
	printf("Main: %d\n", x);
	return 0;
}