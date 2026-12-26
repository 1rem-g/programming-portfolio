#include <stdio.h>
/* Function Decleration ve Definition */

// Declare two functions, fonk1 and fonk2
void fonk1();
void fonk2();

int main() {
	fonk1(); // call fonk1 (from main)
	return 0;
}

// Define fonk2
void fonk2() {
	printf("Hey! Some text in fonk2\n");
}

// Define myFunction
void fonk1() {
	printf("Some text in fonk1\n");
	fonk2(); // call fonk2 (from fonk1)
}


