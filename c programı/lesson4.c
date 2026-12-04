#include <stdio.h>
#include <stdlib.h>

int main()
{

    char myLetter ='C';
    int myNumber =7 ;
    float myNumber2=2.56 ;
    double myNumber3=213.568 ;
    unsigned int myNumber5=23673632 ;
    long int myNumber8=346780 ;
    long long int myNumber10=10;

    printf("%c\n",myLetter);
    printf("my lucky number is %d\n",myNumber);
    printf("%f\n",myNumber2);
    printf("%lf\n",myNumber3);
    printf("%u\n",myNumber5);
    printf("%ld\n",myNumber8);
    printf("%lld\n",myNumber10);
    printf("%s\n","where have you been?");

    printf("size char:%d\n",sizeof(char));
    printf("size int:%d\n",sizeof(int));
    printf("size float:%d\n",sizeof(float));
    printf("size double:%d\n",sizeof(double));      //byte sayýlarý

    int mynumber=sizeof(char);
    printf("size char:%d\n",mynumber);      //böyle byte hesaplamak daha mantýklý

    int mynumber1,mynumber2,mynumber3,sum;
    mynumber1=7;
    mynumber2=10;
    mynumber3=5;
    sum=mynumber1+mynumber2+mynumber3;
    printf("Sum: %d\n",sum);

    int number=8;
    printf("number:%d\n",number);     //sayýyý gösterme kodu

    int number1,number2,number3;
    number1=number2=number3=25;
    sum=number1+number2+number3;
    printf("sum:%d\n",sum);

    //extraction=çýkartma iþlemi    sum=toplama iþlemi   multiplication=çarpma iþlemi  division=bölme iþemi
     int myname,myname1,myExtraction,mySum,myMultiplication,myDevision;
     myname=25;
     myname1=5;
     mySum=myname+myname1;
     myExtraction=myname-myname1;
     myMultiplication=myname*myname1;
     myDevision=myname/myname1;
     printf("Toplama:%d\n",mySum);
     printf("Çýkarma:%d\n",myExtraction);
     printf("Çarpma:%d\n",myMultiplication);
     printf("Bölme:%d\n",myDevision);


    return 0;
}
