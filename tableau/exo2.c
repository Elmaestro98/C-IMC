
///Affichage des nombres

#include<stdlib.h>
#include<stdio.h>

int main(){

  int mesNombres[]={33,345,67,86,89,78};
int length = sizeof(mesNombres)/sizeof(mesNombres[0]);

printf("******************Les nombres du tableau*******************\n");
for(int i=0; i<length;i++)
printf("%d\t",mesNombres[i]);

  return 0;
}