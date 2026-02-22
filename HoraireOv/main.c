#include<stdio.h>
#include<stdlib.h>

int main(){

  int jours= jours<=7,heures=heures>0 && heures<23;
  int i=0;

  do{
    
  
          printf("Veuillez saisir un jour et une heure: \n");
          scanf("%d%d",&jours,&heures);
          i++;
    
    

  }while(i>jours && i>heures);

  printf("Vous avez choisis le bon jour et la bonne horaire");



  return 0;
}