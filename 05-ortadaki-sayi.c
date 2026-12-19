#include <stdio.h>

int main(void)
{
    int a, b, c;
    int ortadaki;

    printf("Uc oturumun suresini dakika olarak girin: ");
    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        printf("Lutfen uc tam sayi girin.\n");
        return 1;
    }

    if ((b <= a && a <= c) || (c <= a && a <= b)) {
        ortadaki = a;
    } else if ((a <= b && b <= c) || (c <= b && b <= a)) {
        ortadaki = b;
    } else {
        ortadaki = c;
    }

    printf("Ortadaki sure: %d dakika\n", ortadaki);
    return 0;
} 