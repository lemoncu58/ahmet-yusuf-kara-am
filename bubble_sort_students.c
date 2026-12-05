#include <stdio.h>
#include <string.h>

struct Ogrenci {
    char ad[30];
    int puan;
};

int main(void) {
    struct Ogrenci ogrenciler[] = {
        {"Ali", 75}, {"Zeynep", 92}, {"Mert", 84}, {"Ayse", 92}
    };
    int adet = sizeof(ogrenciler) / sizeof(ogrenciler[0]);

    for (int tur = 0; tur < adet - 1; tur++) {
        for (int j = 0; j < adet - tur - 1; j++) {
            int puanDusuk = ogrenciler[j].puan < ogrenciler[j + 1].puan;
            int isimSonra = ogrenciler[j].puan == ogrenciler[j + 1].puan &&
                strcmp(ogrenciler[j].ad, ogrenciler[j + 1].ad) > 0;
            if (puanDusuk || isimSonra) {
                struct Ogrenci gecici = ogrenciler[j];
                ogrenciler[j] = ogrenciler[j + 1];
                ogrenciler[j + 1] = gecici;
            }
        }
    }

    printf("Puan siralamasi:\n");
    for (int i = 0; i < adet; i++)
        printf("%d. %s - %d\n", i + 1, ogrenciler[i].ad, ogrenciler[i].puan);
    return 0;
}
