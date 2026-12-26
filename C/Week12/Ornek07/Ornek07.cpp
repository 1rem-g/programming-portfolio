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
    struct Ogrenci ogr[20];
    ogr[0].no = 332660015;
    ogr[0].vize = 60;
    ogr[0].final = 50;
    ogr[0].ortalama = ogr[0].vize * 0.4 + ogr[0].final * 0.6;

    ogr[1].no = 332660020;
    ogr[1].vize = 90;
    ogr[1].final = 100;
    ogr[1].ortalama = ogr[1].vize * 0.4 + ogr[1].final * 0.6;
    for (int i = 0; i < 20; i++) {
        ogr_yazdir(ogr[i]);
    }
}
