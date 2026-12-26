#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id;
    char ad[50];
    int vize;
    int final;
    float ort;
} Ogrenci;

int main() {
    Ogrenci ogrenciler[3] = {
        { 65, "Ali Yilmaz", 50, 60, 50 * 0.4 + 60 * 0.6 },
        { 66, "Ayse Demir", 100, 95, 100 * 0.4 + 95 * 0.6 },
        { 67, "Mehmet Kaya", 90, 750, 80 * 0.4 + 75 * 0.6 }
    };

    int eleman_sayisi = sizeof(ogrenciler) / sizeof(ogrenciler[0]);

    /* 1. DIZIYI DOSYAYA YAZMA (Binary mod) */
    FILE* dosya_yaz = fopen("ogrenciler.txt", "wb");
    if (dosya_yaz == NULL) {
        perror("Dosya acma hatasi");
        return 1;
    }

    size_t yazilan = fwrite(ogrenciler, sizeof(Ogrenci), eleman_sayisi, dosya_yaz);
    fclose(dosya_yaz);

    if (yazilan != (size_t)eleman_sayisi) {
        printf("Tum kayitlar yazilamadi! Yazilan: %zu\n", yazilan);
        return 1;
    }
    printf("%zu ogrenci kaydi dosyaya yazildi.\n\n", yazilan);

    /* 2. DOSYADAN OKUMA */
    FILE* dosya_oku = fopen("ogrenciler.txt", "rb");
    if (dosya_oku == NULL) {
        perror("Dosya okuma hatasi");
        return 1;
    }

    Ogrenci okunanlar[3];
    size_t okunan = fread(okunanlar, sizeof(Ogrenci), 3, dosya_oku);
    fclose(dosya_oku);

    printf("Dosyadan okunan kayitlar (%zu adet):\n", okunan);
    for (size_t i = 0; i < okunan; i++) {
        printf("ID: %d | Ad: %s | Ortalama: %.2f\n",
            okunanlar[i].id, okunanlar[i].ad, okunanlar[i].ort);
    }

    return 0;
}
