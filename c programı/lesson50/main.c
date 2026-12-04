#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,j,satirSayisi,a=0;
    char myLetter;

    printf("Enter a letter:");
    scanf("%c",&myLetter);
    printf("Please enter the number of row(odd  number):");
    scanf("%d",&satirSayisi);
    for(i=0;i<satirSayisi;i++){
     if(i<=satirSayisi/2)
        a++;
     else
        a--;
     for(j=1;j<a;j++)
     printf(" ");

     printf("%c\n",myLetter);
    }
    return 0;
}
