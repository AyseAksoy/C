#include <stdio.h>
#include <stdlib.h>

     //fibonacci dizisi
int main()
{
    int first,second,third,i,number;
    first=1;
    second=1;
    third=0;

    printf("Enter a number:");
    scanf("%d",&number);

    for(i=1;i<=number;i++)
    {
        first=second;
        second=third;
        third=first+second;
        printf("%d ",third);
    }
    printf("\n\n%d.eleman:%d\n",i-1,third);
    return 0;
}
