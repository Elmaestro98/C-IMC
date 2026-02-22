#include<stdio.h>
#include<stdlib.h>

int main(){
  int note;
  
  printf("Veuillez enter note : \n");
  scanf("%d",&note);
  
  switch(note){
    case 10:
      printf("Vous avez une mention passable");
      break;
    case 12:
    printf("Vous avez une mention Assez bien");
    break;
    case 14:
      printf("Vous avez une mention bien");
      break;
      case 18:
      printf("Vous avez une mention exellent");
      break;
      case 20:
      printf("Vous avez une mention parfait");
      break;

      default:
      printf("Vous n\'etes pas admis");
      break;


  }



  return 0;
}