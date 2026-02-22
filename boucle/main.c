#include <stdio.h>
#include <stdlib.h>

int main()
{
     int n,p;
        do{
            printf("veuiller donner n : ");
            scanf("%d",&n);
            p=n*n;
            n++;
        }while(n<=0);
         printf("%d",p);

    return 0;
}
