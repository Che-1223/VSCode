#include <stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    int temp=n;
    int i;
    int t=0;
    int ans=0;
    int len=0;
    
    while(temp>0){
        t=temp%10;
        temp/=10;
        ans=ans*10+t;
        len+=1;//算位数
    }
    if(ans%n==0){
        printf("%d*%d=%d",n,ans/n,ans);
    }else{
        printf("%d %0*d",n,len,ans);
        /*
        动态宽度：
            "%0*d",k,a;
            表示总共有k位，a不足k位，在a前面用0填充至k位
            ！：填充至的位数在前，被填充数在后
        */
    }
}