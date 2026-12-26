#include <stdio.h>
int main() {
	int kenar1 = 3, kenar2 = 4;
	printf("%-5s = %5d\n", "Kenar1", kenar1);
	printf("%-5s = %5d\n", "Kenar2", kenar2);
	float alan = kenar1 * kenar2;
	printf("%-5s = %5.f\n", "Alan", alan);
} 