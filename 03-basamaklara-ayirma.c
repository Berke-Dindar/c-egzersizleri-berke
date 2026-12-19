#include <stdio.h>

int main(void)
{
    int giris;

    printf("Saati uc basamakli girin (ornek: 705): ");
    if (scanf("%d", &giris) != 1 || giris < 100 || giris > 999) {
        printf("Lutfen uc basamakli bir sayi girin.\n");
        return 1;
    }

    int saat = giris / 100;
    int dakika = giris % 100;

    if (dakika >= 60) {
        printf("Dakika 00 ile 59 arasinda olmalidir.\n");
        return 1;
    }

    printf("Saat = %02d:%02d\n", saat, dakika); // 
    return 0;
}