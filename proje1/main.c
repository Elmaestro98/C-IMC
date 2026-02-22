#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x,y;
    char op;

    printf("Veuillez entrer (x) :\n");
    scanf("%d",&x);

    printf("veuillez entrer (y) :\n");
    scanf("%d",&y);

    printf("Veuillez entrer l operateur :\n");
    scanf(" %c",&op);

    if(op == '+'){
        printf("la somme de %d et %d est :%d\n",x,y,x+y);
    }else if(op == '-'){
        printf("la soustraction de %d par %d est :%d\n",x,y,x-y);
    }else if(op == '*'){
        printf("la multiplication de %d par %d est :%d",x,y,x*y);
    }else if(op == '/'){
    printf("la division de %d par %d est : %d",x,y,x/y);
    }else{
        printf("vous n avez pas saisie le bon opérateur");
    }
    return 0;
}
