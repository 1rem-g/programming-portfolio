#include <stdio.h>

int main() {
	int a[] = { 1, 2, 3 };
	int b;
	printf("%p\n", &a[0]);
	printf("%p\n", &a[1]);
	printf("%p\n", &a[2]);
	printf("%p\n", &b);
	return 0;
}