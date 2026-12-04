#include <stdio.h>
#include <stdlib.h>

int main()
{
    int numberOfProducts,day;
    char *dayName;
    numberOfProducts=0;
    day=0;

    printf("Enter a number of day (1-7):");
    scanf("%d",&day);
    switch(day){
       case 7:numberOfProducts+=25;
               if(day == 7){dayName="Pazar";}
       case 6:numberOfProducts+=19;
               if(day == 6){dayName="Cumartesi";}
       case 5:numberOfProducts+=15;
               if(day == 5){dayName="Cuma";}
       case 4:numberOfProducts+=10;
               if(day == 4){dayName="Persembe";}
       case 3:numberOfProducts+=7;
               if(day == 3){dayName="Carsamba";}
       case 2:numberOfProducts+=5;
               if(day == 2){dayName="Sali";}
       case 1:numberOfProducts+=2;
               if(day == 1){dayName="Pazartesi";}
    }
    printf("%s gunu sonunda toplam %d urun satisi yapildi\n\n",dayName,numberOfProducts);

    return 0;
}
