#include <stdio.h>
#include <stdlib.h>

int main()

{   /*4 basamaklý bir sayýnýn rakamlarý toplamýný bulma*/

    int myNumber,bolum,kalan,sum;
    sum=0;
    printf("4 basasmaklý bir sayý girin:");
    scanf("%d",&myNumber);
    //9871
    bolum=myNumber/1000; //9
    sum+=bolum;       //0+9=9
    kalan=myNumber%1000;  //871
    bolum=kalan/100;   //8
    sum+=bolum;    //9+8=17
    kalan=kalan%100;  //71
    bolum=kalan/10;    //7
    sum+=bolum;   //17+7=24
    kalan=kalan%10;   //1
    sum+=kalan;
    printf("Girdiginiz sayının rakamları toplamı:%d",sum);
    return 0;
}
