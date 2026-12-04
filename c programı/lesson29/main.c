#include <stdio.h>
#include <stdlib.h>

//sesli harf bulma ing diline gore
int main()
{
    char letter;

    printf("Enter a letter:");
    scanf("%c",&letter);

    switch(letter){
        case 'a':
        case 'e':
        case 'u':
        case 'o':
        case 'i':printf("%c is a vowel\n",letter);break;
        default:printf("%c is a consonant or not a letter\n",letter);
    }
    return 0;
}
