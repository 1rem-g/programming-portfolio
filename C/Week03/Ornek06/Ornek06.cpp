#include <stdio.h>
/*  aritmetik ve atama operatörlerinin birleşimi (beraber kullanımı)
        += , -= , *= , /= */ 
void main()
{
    int x = 5;
    // x = x +3;
    x += 3;// burda x değişkeni 8 değeriyle güncellendi kaydedildi
    printf("%d\n", x);
    x /= 2;// her işlemden sonra x yeni değeriyle işleme devam eder 8 bölü 2 den bu satır kodu 4 çıktısını verir.
    printf("%d\n", x);
}