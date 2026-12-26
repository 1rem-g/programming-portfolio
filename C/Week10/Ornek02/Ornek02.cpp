#include <stdio.h>
/*
    Parametre alan fonksiyonların tanımlanması ve kullanımı
    (Parametre alan fonksiyon, çalışabilmek için dışarıdan bir veya birden daha fazla değer alan fonksiyondur.)
*/

void selam(char ad[]) {
    printf("Merhaba %s\n\n", ad);
}

int main()
{
    char isim1[] = "Ali",
         isim2[] = "Fatma";
    // Fonksiyonun kullanımı
    selam(isim1);
    selam(isim2);
}
