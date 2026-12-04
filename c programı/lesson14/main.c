#include <stdio.h>
#include <stdlib.h>

int main()
{
    int score;
    printf("Enter a score");
    scanf("%d",&score);
    if (score>=60) {
        printf("You passed the exam\n");
        printf("Your score:%d\n\n",score);
    }
    else{
        printf("you failled\n");
    }




      int myNumber;
      printf("Enter a number:");
      scanf("%d",&myNumber);
      if (myNumber>0){
        printf("The value is a positive number\n\n");
    }else if(myNumber<0){
    printf("Your value is a negative number\n\n");
    }else{
    printf("Your number is 0\n\n");}



      int sign;
      sign=59;    //soru isareti if anlami tasir  iki nokta else anlami tasir
      (sign>=60)?  printf("Perfect\n"):printf("Terrible\n");
  return 0;
  }
