#include <stdio.h>
#include <stdlib.h>

int main()
{
    // A nin input degeri 65 dir.A dan sonra birer birer artar mesela D=68
    // kucuk harflerin sayı degerleri yuzden buyuktur
    int i,j;
    char input,character='A';

    printf("Enter a uppercase letter:");
    scanf("%c",&input);
    for(i=1;i<=(input-'A'+1);i++){
        for(j=1;j<=i;j++){
            printf("%c",character);
        }
        character++;
        printf("\n");
    }
    return 0;
}
