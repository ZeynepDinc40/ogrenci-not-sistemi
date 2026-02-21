#include <stdio.h>
#include <string.h>

#define MAX 50

struct Ogrenci {
    char isim[50];
    int vize;
    int final;
    float ortalama;
    char harf;
};

char harfNotuHesapla(float ort) {
    if (ort >= 90) return 'A';
    else if (ort >= 75) return 'B';
    else if (ort >= 60) return 'C';
    else if (ort >= 50) return 'D';
    else return 'F';
}

int main() {
    struct Ogrenci ogrenciler[MAX];
    int sayi = 0;
    int secim;

    do {
        printf("\n--- Ogrenci Not Sistemi ---\n");
        printf("1- Ogrenci Ekle\n");
        printf("2- Ogrencileri Listele\n");
        printf("3- Ogrenci Ara\n");
        printf("0- Cikis\n");
        printf("Secim: ");
        scanf("%d", &secim);

        if (secim == 1) {
            if (sayi < MAX) {
                printf("Isim: ");
                scanf(" %[^\n]", ogrenciler[sayi].isim);

                printf("Vize: ");
                scanf("%d", &ogrenciler[sayi].vize);

                printf("Final: ");
                scanf("%d", &ogrenciler[sayi].final);

                ogrenciler[sayi].ortalama =
                    (ogrenciler[sayi].vize * 0.4) +
                    (ogrenciler[sayi].final * 0.6);

                ogrenciler[sayi].harf =
                    harfNotuHesapla(ogrenciler[sayi].ortalama);

                sayi++;
                printf("Ogrenci eklendi.\n");
            } else {
                printf("Kapasite dolu.\n");
            }
        }

        else if (secim == 2) {
            for (int i = 0; i < sayi; i++) {
                printf("\nIsim: %s", ogrenciler[i].isim);
                printf("\nOrtalama: %.2f", ogrenciler[i].ortalama);
                printf("\nHarf Notu: %c\n", ogrenciler[i].harf);
            }
        }

        else if (secim == 3) {
            char aranan[50];
            int bulundu = 0;

            printf("Aranan isim: ");
            scanf(" %[^\n]", aranan);

            for (int i = 0; i < sayi; i++) {
                if (strcmp(ogrenciler[i].isim, aranan) == 0) {
                    printf("\nIsim: %s", ogrenciler[i].isim);
                    printf("\nOrtalama: %.2f", ogrenciler[i].ortalama);
                    printf("\nHarf Notu: %c\n", ogrenciler[i].harf);
                    bulundu = 1;
                }
            }

            if (!bulundu) {
                printf("Ogrenci bulunamadi.\n");
            }
        }

    } while (secim != 0);

    return 0;
}
