#include <stdio.h>
#include <stdlib.h>

int main()

{ // j sutun oluyor. 1'e 0.sutun dedik

    int bosluk,i,satir,j,number=1;

    printf("Satir sayisi gir:");
    scanf("%d",&satir);
    for(i=0;i<satir;i++){
        for(bosluk=1;bosluk<=satir-i;bosluk++)
            printf("  ");
        for(j=0;j<=i;j++){
            if(j==0 || i==0)
            number=1;
            else
                number=number*(i-j+1)/j;

            printf("%4d",number);
        }
        printf("\n");
    }


    return 0;
}
