#include <stdio.h>
#include <stdlib.h>

int main()
{
    int monthNumber;

    printf("Which month?(1-12):");
    scanf("%d",&monthNumber);

    switch(monthNumber){
    case 4:
    case 6:
    case 9:
    case 11:printf("There are 30 days in the %dth month\n",monthNumber);
            break;
    case 1:
    case 3:
    case 5:
    case 7:
    case 8:
    case 10:
    case 12:printf("There are 31 days in the %dth month\n",monthNumber);
            break;
    case 2:printf("There are 28 or 29 days in the 2. month\n",monthNumber);
           break;
    default:printf("There is no %dth month\n",monthNumber);
    }
    return 0;
}
