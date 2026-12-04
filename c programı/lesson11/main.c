#include <stdio.h>
#include <stdlib.h>
 /*kapalý bir kaptaki gazýn basýncýný hesaplayan program
   basýnç=(mol sayýsý*R sabiti *sýcaklýk)/hacim */
int main()
{   float pressure,constantR;
    int numberOfMoles,volume,heat;
    constantR=0.82;

    printf("Kabýn hacmini giriniz:");
    scanf("%d",&volume);
    printf("Kaptaki mol sayýsýný giriniz:");
    scanf("%d",&numberOfMoles);
    printf("Ortam sýcaklýðýný giriniz:");
    scanf("%d",&heat);

    pressure=(numberOfMoles*constantR*heat)/volume;
    printf("%d hacimli kaptaki gazýn basýncý:%f\n\n\n",volume,pressure);
    return 0;
}
