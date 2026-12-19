#include <stdio.h>

int main()
{
    int m,n;
    scanf("%d",&m);
    int a[m];
    int i,j,l,s;
    for(i=0;i<m;i++){
        scanf("%d",&a[i]);
    }
    scanf("%d",&n);
    int b[n];
    for(i=0;i<n;i++){
        scanf("%d",&b[i]);
    }

    int t=0;
    int u;
    int c[100];
    l=0;

    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            if(a[i]==b[j]){
                u=0;//归零
                for(s=0;s<l;s++){//遍历输出数组 排除重复的不再计入
                    if(c[s]==a[i]){
                        u=1;
                        break;
                    }
                }
                if(u==0){
                    c[l]=a[i];
                    l++;
                    t=1;
                }
                break;//在b中找到了1个与a相同的就可以直接跳出了 不需要再找重复的
            }
        }
    }

    if(t==0){
        printf("No Answer");
    }else{
        for(i=0;i<l;i++){
            printf("%d ",c[i]);
        }
    }
}