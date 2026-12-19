#include <stdio.h>

int loop(int x)
{
    int y;
    y=x;
    int re=0;

    while(x!=0){
        re=re*10+x%10;
        x/=10;//从末位分解回文数
    }

    if(y==re){
        return 1;
    }else{
        return 0;
    }//用布尔运算返回值
}

int main()
{
    int a,b,i;
    scanf("%d %d",&a,&b);
    for(i=a;i<=b;i++){
        if(loop(i)==1){
            printf("%d\n",i);
        }
    }
}
//注意函数之间的变量不通用