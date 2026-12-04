#include <stdio.h>
#include <stdlib.h>
/*
  1- girilen sayýnýn onlar ve birler basamagýný bulan program
   2-girilen 4 sayýnýn aritmetik ortalamasýný bulan program  */
int main()
{    int myNumber,first,second;

    printf("Pozitif bir sayi giriniz:");
    scanf("%d",&myNumber);

    first=myNumber%10;
    second=(myNumber%100)/10;
    printf("girilen sayinin birler basamagi:%d\n",first);
    printf("girilen sayinin onlar basamagi:%d\n",second);



    float a,b,c,d,average;
    printf("4 adet pozitif sayi girin:");
    scanf("%f%F%f%f",&a,&b,&c,&d);
    average=(a+b+c+d)/4;
    printf("aritmetik ortalama:%f\n",average);

    return 0;
}
