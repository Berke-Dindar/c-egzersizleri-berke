#include <stdio.h>

int main(void)
{
int x ,y;
double verimlilik;
printf("bugünkü calismak istediginiz süreyi giriniz :\n");
scanf("%d",&x);
printf("bugün ne kadar calistiginizi yaziniz :\n");
scanf("%d",&y);
verimlilik = (double)y/x*100;
printf("Gunluk hedefin tamamlanma orani = %%%.2f\n", verimlilik);

}