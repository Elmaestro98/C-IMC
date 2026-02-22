#include <stdio.h>
#include <stdlib.h>

int main()
{
    const float pi=3.14;
    float surface,rayon ;

    printf("Veuillez entrer le rayon du cercle:\n");
    scanf("%f",&rayon);

    surface=2*pi*rayon*rayon;

    printf("La surface du cercle est de : %.2f", surface);

    return 0;
}
