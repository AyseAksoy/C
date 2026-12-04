#include <stdio.h>
#include <stdlib.h>
      //ters piramit
int main()
{    //number demek piramidin katman sayisi

    int i,j,k,number;
    printf("Enter a number:");
    scanf("%d",&number);

   for(i=number;i>=1;i--){
    //bosluklari yazdir
    for(j=0;j<=number-i;j++){
        printf(" ");
    }
    //yildizlari hyazdir
    for(k=0;k<(2*i-1);k++){
        printf("*");
    }
    //alt satira gec
    printf("\n");
   }
    return 0;
}
