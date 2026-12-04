#include <stdio.h>
#include <stdlib.h>

int main()
{
    int myNumber,myNumber2,myNumber3;
    myNumber=12+7;
    myNumber2=myNumber+1;
    myNumber3=myNumber+myNumber2;
    printf("My number is%d\n",myNumber);
    printf("My number2 is%d\n",myNumber2);
    printf("My number3 is%d\n",myNumber3);


    int x,y,div,sum,sub,multi,mod;
    x=5;
    y=2;
    sum=x+y;
    sub=x-y;
    multi=x*y;
    div=x/y;
    mod=x%y;
    printf("Sum: %d\n",sum);
    printf("Subtraction: %d\n",sub);
    printf("Multiplication: %d\n",multi);
    printf("Division: %d\n",div);
    printf("Mod x % y :%d\n",mod);                   //mod bölme iþleminden kalan sayýyý gösterir
    return 0;
}
