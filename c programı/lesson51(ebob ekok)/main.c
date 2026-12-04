#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x,y,i,EBOB=0,EKOK=0,smallNumber;

    printf("EBOB ve EKOK lari bulunacak iki sayi girin:");
    scanf("%d%d",&x,&y);
    if(x<y){
        smallNumber=x;
    }else
         smallNumber=y;
    for(i=2;i<=smallNumber;i++){
        if((x%i==0) && (y%i==0))
            EBOB=i;
    }if(EBOB !=0){
        EKOK=EBOB*x/EBOB*y/EBOB;
    printf("%d ve %d sayilarinin EKOK u:%d\n",x,y,EKOK);
    printf("%d ve %d sayilarinin EBOB u:%d\n",x,y,EBOB);
    }else{
        EKOK=x*y;
        printf("Bu sayilarin EKOK'u:%d\n",EKOK);
        printf("Bu sayilarin EBOB'u 1'dir.");
    }
    return 0;
}
