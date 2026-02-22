#include <stdio.h>
#include <stdlib.h>

int main()
{

    int i,M,nb;
    printf("Ecrire veuiller entrer un nombre");
    scanf("%d",&nb);
    if(nb<=0){
        printf("Veuillez entrer un nombre superieur a 0");
    } else {
         for(i=0; i<=10; i++){
        M =i*nb;

        printf("%d * %d = %d\n", nb, i, M);
    }

    }

   
    return 0;
}
