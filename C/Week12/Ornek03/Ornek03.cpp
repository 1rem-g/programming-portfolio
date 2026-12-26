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
    struct Ogrenci ogr = { 332660015, 93, 91 };
    ogr.ortalama = ogr.vize * 0.4 + ogr.final * 0.6;
    ogr_yazdir(ogr);
}
