#include <stdio.h>

int same_set(int a[],int b[],int len);

int main()
{
    int n;
    scanf("%d",&n);

    int a[n];
    int b[n];
    
    int i;
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++){
        scanf("%d",&b[i]);
    }

    int t=same_set(a,b,n);//传数组

    printf("%d",t);
}

int same_set(int a[],int b[],int len)
{
    int i,j;

    for(i=0;i<len;i++){
        for(j=0;j<len;j++){
            if(a[i]==b[j]){
                b[j]=-1;//标记已读
                break;//此数已被对应 不能再使用 跳出循环
            }
        }
        if(j==len){//当一直没找到对应的 代表不相同 直接返回0
            return 0;
        }
    }
    return 1;
}