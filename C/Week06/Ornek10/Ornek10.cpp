#include <stdio.h>

void main() {
	char txt[] = { 'A', 'l', 'i', '\'', 'n', 'i', 'n', '\0' };
	printf("%s", txt);
}