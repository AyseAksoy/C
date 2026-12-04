#include <stdio.h>
#include <stdlib.h>
             //mukemmel sayi demek kendisini bolen sayilar toplamý o sayiya esit oluyorsa
             // i=mukemmel sayi j de i nin bolenleri   6=1+2+3
int main()
{
    int upperLimit,i,j,sum;

    printf("Hangi sayiya kadar olan mukemmel sayilar yazilsin?",upperLimit);
    scanf("%d",&upperLimit);

    for(i=1;i<=upperLimit;i++){
        sum=0;
        for(j=1;j<=i/2;j++){
            if(i%j==0)
                sum+=j;
        }
        if(sum==i){
            printf("%d mukemmel sayidir\n",i);
        }
    }
    return 0;
}
