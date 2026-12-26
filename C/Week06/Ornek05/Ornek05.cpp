#include <stdio.h>
int main() {
	char mesaj[] = { 'A', 'l', 'i', '\0', 'A', 'K', '\0' };
	printf("%s\n", mesaj);
	mesaj[3] = ' ';
	printf("%s\n", mesaj);
	mesaj[3] = '-';
	printf("%s\n", mesaj);
	mesaj[3] = '\n';
	printf("%s\n", mesaj);
	return 0;

}