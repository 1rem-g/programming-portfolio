#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

struct Ogrenci {
    int no;
    char ad[30];
    int vize;
    int final;
    float ortalama;
};

int main()
{
    struct Ogrenci ogr = { 332660015, "Ali AK", 93, 91 };
    strcpy(ogr.ad, "Veli BAL");
    ogr.ortalama = ogr.vize * 0.4 + ogr.final * 0.6;
    printf("Ogrenci No = %d\nAdi = %s\nVize = %d\nFinal = %d\nOrtalama = %.1f\n", ogr.no, ogr.ad, ogr.vize, ogr.final, ogr.ortalama);
}
