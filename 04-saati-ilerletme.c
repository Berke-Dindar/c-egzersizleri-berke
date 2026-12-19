#include <stdio.h>

int main(void)
{
    int saat, dakika, oturum_suresi;

    printf("Baslangic saatini ve dakikasini girin (ornek: 23 40): ");
    if (scanf("%d %d", &saat, &dakika) != 2) {
        printf("Lutfen iki tam sayi girin.\n");
        return 1;
    }

    if (saat < 0 || saat > 23 || dakika < 0 || dakika > 59) {
        printf("Saat 0-23, dakika 0-59 arasinda olmalidir.\n");
        return 1;
    }

    printf("Oturum suresini dakika olarak girin: ");
    if (scanf("%d", &oturum_suresi) != 1 || oturum_suresi < 0) {
        printf("Sure sifir veya pozitif bir tam sayi olmalidir.\n");
        return 1;
    }

    saat += oturum_suresi / 60;
    dakika += oturum_suresi % 60;

    if (dakika >= 60) {
        dakika -= 60;
        saat++;
    }

    saat %= 24;

    printf("Oturumun bitis saati: %02d:%02d\n", saat, dakika);
    return 0;
}