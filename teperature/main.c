#include<stdio.h>
#include<stdlib.h>

int main(){
  float temp_celsus,temps_fhn;
    printf("Veuiller enter une temperature en degre farahneit : \t");
    scanf("%f",&temps_fhn);
    temp_celsus = 0.55556*(temps_fhn - 32);

    printf("la temperature en degre celsus est : %f",temp_celsus);
  return 0;
}