#include <stdio.h>

// Struct tanımlama
struct Car {
	char brand[30];
	int year;
};

int main() {
	struct Car car = { "Toyota", 2020 };

	// Struct değişkene pointer tanımlıyoruz
	struct Car* ptr = &car;

	// car struct'ın üyelerine erişme
	printf("Brand: %s\n", car.brand);
	printf("Year: %d\n", car.year);

	// car struct'ı gösteren pointer'ın üyelerine erişme
	printf("Brand: %s\n", ptr->brand);
	printf("Year: %d\n", ptr->year);

	return 0;
}