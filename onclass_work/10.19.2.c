#include <stdio.h>

int main()
{
    int a;
    while(!(a%1000==a/10000)&&((a/1000)%10)==((a%100)/10))++a;
    printf("%d",a);
}