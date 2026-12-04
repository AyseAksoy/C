#include <stdio.h>
#include <stdlib.h>

int main()
{ int x,y;
   x=7;
   y=2;
    printf("result x=y:%d\n",x==y); //0
    printf("result x!=y:%d\n",x!=y); //1
    printf("result x>y:%d\n",x>y);
    printf("result x<y:%d\n",x<y);
    printf("result x>=y:%d\n",x>=y);   //buyuk esit
    printf("result x<=y:%d\n",x<=y);   //kucuk esit
    printf("result :%d\n",x>5 && x<10); // && isareti ve demek
    printf("result :%d\n",x<5||x<y);  // || isareti veya demek
    printf("result :%d\n",!(x>5 && x<10)); // tam sayýlar-[6,7,8,9]
    return 0;
}
