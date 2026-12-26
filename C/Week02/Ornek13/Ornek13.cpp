#include <stdio.h>


int main() {
    int vize = 61, final = 100;
    printf("%-10s = %5d\n", "Vize", vize);
    printf("%-10s = %5d\n", "Final", final);
    printf("%-10s = %5.1f\n", "Ortalama", vize * 0.4 + final * 0.6);
}
