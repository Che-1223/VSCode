#include <stdio.h>
#define N 100

int main()
{
    int i,j;
    int Lamp[N+1]={0};

    for(i=1;i<=N;i++)
    {
        for(j=i;j<=N;j+=i)
        {
            Lamp[j]=!Lamp[j];
        }
    }

    for(j=1;j<=N;j++)
    {
        printf("%d\n",Lamp[j]);
    }
}