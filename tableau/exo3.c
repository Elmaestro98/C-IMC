//calcul de la somme
#include<stdlib.h>
#include<stdio.h>

int main(){
int mesNombres[]={2,3,4,5,6};
int somme =0;
int length = sizeof(mesNombres)/sizeof(mesNombres[0]);

printf("La somme de tout les elements est de :\n");
for(int i=0; i<length; i++){
  i=mesNombres[i]+i;

  printf("%d",i);
}


  return 0;
}