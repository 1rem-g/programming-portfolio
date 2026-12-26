#include <stdio.h>
void main() {
	char mesaj[] = { 'A', 'l', 'i', '\0', 'A', 'K', '\0' };
	printf("%c", mesaj[0]);
	printf("%c", mesaj[1]);
	printf("%c", mesaj[2]);
	printf("%c", mesaj[3]); //%c ekrana tek bir karakter yazdırılacağını belirtmek için kullanılan format belirleyici.
	printf("%c", mesaj[4]);
	printf("%c", mesaj[5]);
	printf("%c", mesaj[6]);
	printf("%c", mesaj[7]);
	printf("%c", mesaj[8]);

}