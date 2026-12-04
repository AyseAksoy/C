#include <stdio.h>
#include <stdlib.h>

int main()
{
    int day=5;
    switch(day){
    case 1:printf("Mponday\n");
           break;
    case 2:printf("Tuesday\n");
           break;
    case 3:printf("Wednesday\n");
           break;
    case 4:printf("Thursday\n");
           break;
    case 5:printf("Friday\n");
           break;
    case 6:printf("Saturday\n");
           break;
    case 7:printf("Sunday\n");
           break;

    default:printf("There is no such a day\n");
    }
    return 0;
}
