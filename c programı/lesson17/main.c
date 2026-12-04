#include <stdio.h>
#include <stdlib.h>

int main()
{
    int myNumber;

    printf("Enter a number:");
    scanf("%d",&myNumber);

    if(myNumber%2 == 0){
        printf("%d is an cift number\n",myNumber);
    }else{
    printf("%d is an tek number\n",myNumber);
    }
    return 0;
}
