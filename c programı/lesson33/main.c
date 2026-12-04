#include <stdio.h>
#include <stdlib.h>

int main()
{/*
    int i;
    for(i=0;i<=10;i++){
        if(i==7){
          continue;
        }
          printf("%d\n",i);
}
    7 sayisi iþleme dahil edilmez cunku i 7 olunca durur.
*/

     int i=0;
     while(i<=10){
        if(i==6){
            i++;
            continue;
        }
        printf("%d\n",i);
        i++;
     }

    return 0;
}
