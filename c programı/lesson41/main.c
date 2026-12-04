#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,j,sharp=0,sort=0;

    printf("Enter the number of sharps:");
    scanf("%d",&sharp);
    printf("Enter sort type(1 or 2):");
    scanf("%d",&sort);

    if(sort==1){
      for(i=1;i<=sharp;i++){
            for(j=1;j<=i;j++){
        printf("%d",j);
      }
        printf("\n");
      }
    }else if(sort==2){
      for(i=1;i<=sharp;i++){
            for(j=1;j<=sharp-i;j++){
        printf("%d",j);
      }
        printf("\n");
      }
    }else{
       for(i=1;i<=sharp;i++){
            for(j=1;j<=i;j++){
        printf("%d",j);
      }
        printf("\n");
      }
      for(i=1;i<=sharp;i++){
            for(j=1;j<=sharp-i;j++){
        printf("%d",j);
      }
        printf("\n");
      }
}
    return 0;
}
