#include<stdlib.h>
#include<stdio.h>


int main(){

    int a,b,d;

    printf("veuillez entrer le numerateur: ");
    scanf("%d",&a);
    printf("veuillez entrer le denominateur: ");
    scanf("%d",&b);

    if(a<=0 || b<=0){
        printf("l instruction demande n est pas respecte");
    }else{
        d=a/b;
        printf("la division de %d par %d est  :%d",a,b,d);
    }


    return 0;
}


