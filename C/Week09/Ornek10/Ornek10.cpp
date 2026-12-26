#include <stdio.h>

int main() {
	char metin[] = "Gemlik MYO";

	for (int i = 0; i < sizeof(metin); i++) {
		printf("%3d : %c\n", metin[i], metin[i]);
	}
	return 0;

}