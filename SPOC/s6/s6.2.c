#include <stdio.h>

int LCM(int x,int y);
int GCD(int x,int y);

int main()
{
    int a,b,c,d,e;
    if(scanf("%d %d %d %d %d",&a,&b,&c,&d,&e)!=5
            ||a<=0||b<=0||c<=0||d<=0||e<=0){
            //判断输入格式
        printf("error");
    }else{
        b=LCM(a,b);
        c=LCM(b,c);
        d=LCM(c,d);
        e=LCM(d,e);
        printf("%d",e);
    }
}

//求最小公倍数
int LCM(int x,int y){
    int t=GCD(x,y);
    int s=x/t*y;
    return s;
}

//欧几里得算法（辗转相除法）求最大公约数
int GCD(int x,int y){
    while(y!=0){
        int temp=y;
        y=x%y;
        x=temp;
    }
    return x;
}