#include <stdio.h>
#include <stdlib.h>
#include <time.h>

struct Ogrenci {
    int no;
    int vize;
    int final;
    float ortalama;
};

void ogr_yazdir(struct Ogrenci o)
{
    printf("Ogrenci No = %d\nVize = %d\nFinal = %d\nOrtalama = %.1f\n\n", o.no, o.vize, o.final, o.ortalama);
}

int main()
{
    srand(time(NULL));  // rastgele sayı için tohum değeri
    struct Ogrenci ogr[10] = {};
    for (int i = 0; i < 10; i++) {
        ogr[i].no = 332660001 + i;
        ogr[i].vize = rand() % 101;  // 0-100 aeası rastgele not
        ogr[i].final = 50 + rand() % 51;  // 50-100 aeası rastgele not
        ogr[i].ortalama = ogr[i].vize * 0.4 + ogr[i].final * 0.6;
        ogr_yazdir(ogr[i]);
    }
}
