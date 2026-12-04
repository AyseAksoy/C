#include <stdio.h>
#include <stdlib.h>

  //sinav sonucuna 0 yazildiginda program sonlanir
int main()
{
    int i;
    float examGrade,sumGrade;
    i=1;
    examGrade=0.0;
    sumGrade=0.0;
        printf("If you want to end this program,please click 0\n");
        do{
        printf("%dth exam grade:",i);
        scanf("%f",&examGrade);
        if(examGrade == 0){
            break;
        }
    if(examGrade<0){
    printf("Please enter a positive number\n");
    continue;
    }else{
        sumGrade += examGrade;
        i++;
  }
  }while(examGrade !=0);
    if (i>1){
    printf("\nyou entered %d exam grades\n",i-1);
    printf("average:%f\n",sumGrade/(i-1));
    }else{
    printf("\nNo valid exam grades were entered.\n");
    }
    return 0;
}
