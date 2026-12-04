#include <stdio.h>
#include <stdlib.h>

int main()
{
    float talkTime,fee;

    printf("phone Talk time:");
    scanf("%f",&talkTime);

    if(talkTime <=4.0){
        fee=1;
    }else{
    fee=1+(talkTime-4)*0.07;
    }
    printf("Fee:%.2f TL\n",fee);

    return 0;
}
