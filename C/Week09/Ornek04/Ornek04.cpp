#include <stdio.h>

int main() {
	int yas = 43; // An int variable (Bir tam sayı değişkeni)
	int* p = &yas; // A pointer, variable, with  the... (Bir işaretçi değişkeni)

	// Output the value of myAge (43)
	printf("%d\n", yas);

	//Outout the memory address of myAge(...)
	printf("%d\n", &yas);

	//Output the memory address of my Age with the pointer(...)
	printf("%d\n", p);
	printf("%d\n", &p);

	printf("%d\n", *p);

	return 0;


}