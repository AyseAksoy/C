#include <stdio.h>
#include <stdlib.h>
#include<limits.h>

int main()
{
    int number,i=1,largestNumber,smallestNumber;
    largestNumber=INT_MIN;
    smallestNumber=INT_MAX;

    do{
    printf("%d. number:",i);
    scanf("%d",&number);

    if(number==0) break;
    if(number<smallestNumber) smallestNumber=number;
    if(number>largestNumber) largestNumber=number;

    i++;
    }while(number !=0);

    printf("\nthe largest number:%d\n",largestNumber);
    printf("\nthe smallest number:%d\n",smallestNumber);
    return 0;
}
