#include <stdio.h>
/* TİP DÖNÜŞÜMLERİ:
* Implicit(dolaylı/ gizli)
* Explicit(doğrudan/ açık)
*/
void main() {
	int vize = 55, final = 61;
	float ort = vize * 0.4 + final * 0.6; //DOLAYLI DÖNÜŞÜM
	printf("Vize=%d\nFinal=%d\nOrtalama=%.2f\n", vize, final, ort);

	int a = 5, b = 2;
	printf("%.2f\n", (float)a / b); // DOĞRUDAN DÖNÜŞÜM

}