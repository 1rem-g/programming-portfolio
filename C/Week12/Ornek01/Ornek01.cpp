#include <stdio.h>

struct Ogrenci {
    int no; // Öğrencinin okul numarası
    int vize;
    int final;
    float ortalama;
};

int main()
{
    struct Ogrenci ogr;
    ogr.no = 332660015;
    ogr.vize = 83;
    ogr.final = 91;
    ogr.ortalama = ogr.vize * 0.4 + ogr.final * 0.6;
    printf("Ogrenci No = %d\nVize = %d\nFinal = %d\nOrtalama = %.1f\n", ogr.no, ogr.vize, ogr.final, ogr.ortalama);
}
