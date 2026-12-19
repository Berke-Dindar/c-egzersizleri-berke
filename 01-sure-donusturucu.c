#include <stdio.h>

int main(void)
{
    int toplamSaniye;

    do {
        printf("Sureyi saniye olarak girin: ");

        if (scanf("%d", &toplamSaniye) != 1) {
            printf("Bir tam sayi girmeniz gerekiyor.\n");
            return 1;
        }

        if (toplamSaniye < 0) {
            printf("Sure negatif olamaz. Tekrar deneyin.\n");
        }
    } while (toplamSaniye < 0);

    int saat = toplamSaniye / 3600;
    int dakika = (toplamSaniye / 60) % 60;
    int saniye = toplamSaniye % 60;

    printf("%d saat %d dakika %d saniye\n", saat, dakika, saniye);

    return 0;
}