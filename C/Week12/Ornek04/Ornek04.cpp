#include <stdio.h>

struct Ogrenci {
    int no;
    int vize;
    int final;
    float ortalama;
};

void ogr_yazdir(struct Ogrenci o)
{
    printf("Ogrenci No = %d\nVize = %d\nFinal = %d\nOrtalama = %.1f\n", o.no, o.vize, o.final, o.ortalama);
}

int main()
{
    struct Ogrenci ogr1, ogr2 = { 332660015, 93, 91 };
    ogr1 = ogr2;
    ogr1.no = 332660020;
    ogr1.ortalama = ogr1.vize * 0.4 + ogr1.final * 0.6;
    ogr_yazdir(ogr1);
    ogr_yazdir(ogr2);
}
