#include <stdio.h>
#include <stdlib.h>

int main()
{
    char myOperator;
    float number1,number2;

    printf("Choose operator (+,-,*,/):");
    scanf("%c",&myOperator);

    printf("Enter two numbers:");
    scanf("%f%f",&number1,&number2);

    printf("\noperator=%c\nnumber1=%f\nnumber2=%f\n",myOperator,number1,number2);

    switch(myOperator){
    case '/':printf("%f",number1/number2); break;
    case '+':printf("%f",number1+number2); break;
    case '-':printf("%f",number1-number2); break;
    case '*':printf("%f",number1*number2); break;
    default: printf("You entered the wrong operator\n\n");
    }
    return 0;
}
