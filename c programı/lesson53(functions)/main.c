#include <stdio.h>
#include <stdlib.h>


  void nameList(char name[],int age){
  printf("%s. You are %d years old.\n",name,age);
  }
int main()
{
    nameList("Fehmi",32);
    nameList("Nurullah",44);
    nameList("Ayse",20);

    return 0;
}
