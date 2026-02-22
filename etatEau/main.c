#include <stdio.h>
#include <stdlib.h>

int main()
{
    float temp;
    printf("Veuiller entrer une temperature :");
    scanf("%f", &temp);

    if(temp<= 0){
            printf("Etat solide");
    }else if(temp>0 && temp<100){
        printf("Etat liquide");
    }else{
        printf("Etat Gazeux");
    }
    return 0;
}
