#include <stdio.h>
#include <stdlib.h>

int main()
 {

 //dairenin çevreaini ve alanını bulan program
    float r,circumference,area;
    const float  PI=3.1415;            //const float degismeyen sayılar icin kullanılır
    printf("Dairenin yarıçapını girin:");
    scanf("%f",&r);
    circumference=2*PI*r;
    area=PI*r*r;
    printf("circumference of circle:%f\n",circumference);
    printf("area of circle:%f",area);






    float myNumber1,myNumber2,myNumber3,myNumber4;
    myNumber1=0.0 ;
    myNumber2=0.0 ;
    myNumber3=0.0 ;
    myNumber4=0.0 ;
    printf("Enter four numbers:");
    scanf("%f %f %f %f",&myNumber1,&myNumber2,&myNumber3,&myNumber4);
    printf("the number \t\t");
    printf("square of number \t\t");
    printf("cube of number\t\t\n");

    printf("-------------\t\t");
    printf("-------------\t\t\t");
    printf("-------------\t\t\n");

    printf("%f\t\t",myNumber1);
    printf("%f\t\t\t",myNumber1*myNumber1);
    printf("%f\t\t\n",myNumber1*myNumber1*myNumber1);

    printf("%f\t\t",myNumber2);
    printf("%f\t\t\t",myNumber2*myNumber2);
    printf("%f\t\t\n",myNumber2*myNumber2*myNumber2);

    printf("%f\t\t",myNumber3);
    printf("%f\t\t\t",myNumber3*myNumber3);
    printf("%f\t\t\n",myNumber3*myNumber3*myNumber3);

    printf("%f\t\t",myNumber4);
    printf("%f\t\t\t",myNumber4*myNumber4);
    printf("%f\t\t\n",myNumber4*myNumber4*myNumber4);

    return 0;


}
