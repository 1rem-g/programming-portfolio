#include <stdio.h>

int main() {
	char mesaj[] = "Merhaba";
	printf("%s\n", mesaj);
	mesaj[0] = 'S';
	printf("%s\n", mesaj);
	return 0;
}