#include <stdio.h>

typedef enum { PZT = 10, SAL = 20, CAR, PER, CUM, CMT, PAZ } Gun;

int main() {
    Gun bugun = SAL;
    if (bugun == PZT) {
        printf("Bugun Pazartesi (%d)!\n", bugun);
    }
    else if (bugun == SAL) {
        printf("Bugun Sali (%d)!\n", bugun);
    }
    return 0;
}