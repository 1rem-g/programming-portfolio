#include <stdio.h>

int main() {
	int vize = 46, final = 80;
	printf("%-10s = %5d\n", "Vize", vize);
	printf("%-10s = %5d\n", "Final", final);
	float ortalama = vize * 0.4 + final * 0.6;
	printf("%-10s = %5.1f\n", "Ortalama", ortalama);
	
}