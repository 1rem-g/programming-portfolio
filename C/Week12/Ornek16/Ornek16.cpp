#include <stdio.h>

enum Level {
    LOW = 1,
    MEDIUM,
    HIGH
};

int main() {
    enum Level myVar = MEDIUM;

    switch (myVar) {
    case LOW:
        printf("Low Level");
        break;
    case MEDIUM:
        printf("Medium level");
        break;
    case 3:
        printf("High level");
        break;
    }

    return 0;
}