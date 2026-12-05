#include <stdio.h>

int main(void) {
    int sayilar[50];
    int adet;

    printf("Kac sayi gireceksiniz? ");
    if (scanf("%d", &adet) != 1 || adet < 1 || adet > 50)
        return 1;

    for (int i = 0; i < adet; i++) {
        printf("%d. sayi: ", i + 1);
        if (scanf("%d", &sayilar[i]) != 1)
            return 1;
    }

    int karsilastirma = 0;
    int turSayisi = 0;
    for (int tur = 0; tur < adet - 1; tur++) {
        int degisti = 0;
        turSayisi++;
        for (int j = 0; j < adet - tur - 1; j++) {
            karsilastirma++;
            if (sayilar[j] < sayilar[j + 1]) {
                int gecici = sayilar[j];
                sayilar[j] = sayilar[j + 1];
                sayilar[j + 1] = gecici;
                degisti = 1;
            }
        }
        if (!degisti) break;
    }

    printf("Buyukten kucuge: ");
    for (int i = 0; i < adet; i++)
        printf("%d ", sayilar[i]);
    printf("\nTur sayisi: %d\n", turSayisi);
    printf("Karsilastirma sayisi: %d\n", karsilastirma);
    return 0;
}
