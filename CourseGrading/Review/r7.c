#include <stdio.h>

int main()
{
    double e;
    scanf("%lf",&e);
    int i;
    for(i=2;;i++){
        if(e>4.0/(2*i-1)){
            break;
        }
    }
    printf("%d",i);
}