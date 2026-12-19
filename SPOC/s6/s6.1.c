#include <stdio.h>
#include <stdlib.h>

int find(int n);

int main()
{
    int n,r;
    r=scanf("%d",&n);

    if(r!=1){
        printf("error");
        return -1;
    }

    r=find(n);
    printf("%d",r);
    return 0;
}

int find(int n)
{
    int a=0,b=0,c=0;
    int count=0;

    if(n<100||n>999)return 0;

    for(int i=100;i<=n;i++){
        int j=i;
        a=j/100;
        j%=100;
        b=j/10;
        c=j%10;
        if(i==a*a*a+b*b*b+c*c*c){
            count++;
        }
    }
    return count;
}