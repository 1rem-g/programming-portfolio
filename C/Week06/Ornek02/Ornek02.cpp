#include <stdio.h>

int main() {
	char mesaj[10] = "Ali AK";
	printf("%d\n", sizeof(mesaj));
	printf("%s\n", mesaj);//%s  stringin tanımı 
	mesaj[2] = 0;
	printf("%s\n", mesaj);
	printf("%d\n", mesaj[0]);
	printf("%d\n", mesaj[1]);
	printf("%d\n", mesaj[2]);
	printf("%d\n", mesaj[3]);


}