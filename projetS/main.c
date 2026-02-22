#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x,y;
    char op=' ';
    printf("veuillez entrer (x) :\n");
    scanf("%d",&x);

    printf("veuillez entrer (y) :\n");
    scanf("%d",&y);

    printf("veuillez entrer (operateur):\n");
    scanf(" %c",&op);

    switch(op){
    case '+':
        printf("la somme de %d et %d est : %d\n",x,y,x+y);
        break;
    case '-':
        printf("la soustraction de %d et %d est :%d\n",x,y,x-y);
        break;
    case '*':
        printf("la multiplication de %d par %d est : %d\n",x,y,x*y);
        break;
    case '/':
        printf("la division de %d par %d est : %d\n",x,y,x/y);
        break;
    default:
        printf("veuillez saisir le bon operateur");
        break;
    }

    return 0;
}
