#include<stdio.h>
#include<stdlib.h>


int main(){
  int tab[]={12,20,37,89,45};
   int lentgh = sizeof(tab)/sizeof(tab[0]) ;

  printf("Le premier element du tableau est :%d\n",tab[0]);
   printf("Le dernier element du tableau est :%d\n",tab[4]);

   printf("La taille du tableau est : %d\n", lentgh);
  return 0;
}