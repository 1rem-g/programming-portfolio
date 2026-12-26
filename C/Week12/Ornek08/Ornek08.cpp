#include <stdio.h>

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
    struct Ogrenci ogr[20] = { { 332660015, 60, 50 },{ 332660020, 90, 100 } };
    for (int i = 0; i < 20; i++) {
        ogr[i].ortalama = ogr[i].vize * 0.4 + ogr[i].final * 0.6;
        ogr_yazdir(ogr[i]);
    }
}
