#include <stdio.h>

void yazdir(int sayilar[], int adet) {
    for (int i = 0; i < adet; i++)
        printf("%d ", sayilar[i]);
    printf("\n");
}

int main(void) {
    int sayilar[] = {8, 3, 6, 1, 5};
    int adet = sizeof(sayilar) / sizeof(sayilar[0]);
    int toplamDegisim = 0;

    printf("Baslangic: ");
    yazdir(sayilar, adet);

    for (int tur = 0; tur < adet - 1; tur++) {
        int degisti = 0;
        for (int j = 0; j < adet - tur - 1; j++) {
            if (sayilar[j] > sayilar[j + 1]) {
                int gecici = sayilar[j];
                sayilar[j] = sayilar[j + 1];
                sayilar[j + 1] = gecici;
                toplamDegisim++;
                degisti = 1;
            }
        }
        printf("%d. tur: ", tur + 1);
        yazdir(sayilar, adet);
        if (!degisti) break;
    }

    printf("Toplam degisim: %d\n", toplamDegisim);
    return 0;
}
