#include <stdio.h>

int main()
{
    int k, d;
    scanf("%d", &k); 
    d = 1;
    for(int i=1; i<=k; i++) 
    {
         d = (d + 1) * 2;
    }
    printf("%d\n", d);
}