#include <stdio.h>
#include <stdlib.h>

int main()
{
    int partyA,partyB,partyC,currentCouncilor;
    const int sumCouncilor=600;

    printf("Meclisteki partilerin milletvekili sayilarini girin:");
    scanf("%d%d%d",&partyA,&partyB,&partyC);

    currentCouncilor=partyA+partyB+partyC;
    if(currentCouncilor<sumCouncilor/2){
    printf("Kisi sayisi yetersiz oldugu icin toplanti iptal\n");
    printf("Toplanti yeter sayisi %d'dur\n",sumCouncilor/2);
    }else{
      printf("Meclis toplantiya hazir\n");
      }
    return 0;
}
