#include<stdio.h>
#include<stdlib.h>

int main(){
  float temp_celsus,temp_fhrn;
  printf("***************conversion de c en Faranheit*********\n");
  printf("Veuillez entrer une temperature en degre celsus : \t");
  scanf("%f",&temp_celsus);

  temp_fhrn =temp_celsus/(0.55556)+32;

  printf("La temperature en degre en faranheit est : %.2f",temp_fhrn);

  return 0;
}