#include <stdio.h>
#include <stdlib.h>

int main()
{
    int number1,number2;
    number1=0;
    number2=0;
    printf("Enter two number:");
    scanf("%d %d",&number1,&number2);
    if(number1>number2){
        printf("Number1 is bigger\n");
    }else if(number2>number1){
    printf("Number2 is bigger\n");}
    else{
        printf("Number1 is equal with number2");
    }


    int bookPrice,orderQuantity;
    float discountRate,noDiscountPrice,discountPrice,sum;
    bookPrice=20;
    orderQuantity=0; //siparis miktari

    printf("Kaç adet kitap siparis etmek istiyorsunuz:");
    scanf("%d",&orderQuantity);
    if(orderQuantity >= 60){
        discountRate=0.30;
    }else
    if(orderQuantity>=30 && orderQuantity<60){
            discountRate=0.20;
    }else if(orderQuantity>=10 && orderQuantity <30){
    discountRate=0.12;
    }else{
    discountRate=0.01;
    }
    noDiscountPrice=orderQuantity * bookPrice;
    printf("Kitabin indirimsiz tutari:%f TL\n",noDiscountPrice);
    discountPrice=orderQuantity * bookPrice * discountRate;
    printf("Ýndirim tutariniz:%f TL\n",discountPrice);
    sum=noDiscountPrice - discountPrice;
    printf("Siparislerinizin toplam tutari:%f TL\n",sum);
    return 0;
}
