#include <stdio.h>
/* for döngüsü: 
    1-50 arasindaki tek sayilari yazan program*/

void main() {
    for (int sayac = 1; sayac <= 50; sayac++) {
        if (sayac % 2 == 1) {
            printf("%d\n", sayac);
            //100 satiri varsa ne olacak?
        }
    }
}