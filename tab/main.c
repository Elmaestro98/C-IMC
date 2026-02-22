#include <stdio.h>
#include <stdlib.h>

int main()
{
    int mesNote[]={15,14,17,18};
    int taille = sizeof(mesNote)/sizeof(mesNote[0]);

    printf("la taille du tableau est :%d\n", taille);
    printf("*****************voici les element de mon tableau *****************\n");
 printf("Mes notes a l exam sont : \n");
    for(int i=0;i<=4; i++){

            printf("%d\n",mesNote[i]);
    }



    return 0;
}
