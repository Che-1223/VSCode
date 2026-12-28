#include <stdio.h>

int main()
{
    //freopen("scpi.in","r",stdin);
    //freopen("scpi.out","w",stdout);

    int x;
    scanf("%d",&x);

    int i,j;
    int sum;
    int t=0;
    for(i=1;i<=x/2;i++){
        sum=0;
        for(j=i;j<=x;j++){
            sum+=j;
            if(sum==x){
                t=1;
                break;
            }
        }
        if(t==1){
            break;
        }
    }

    int k;
    int l=i;
    if(t==1){
        int a[j-i+1];
        for(k=0;k<j-i+1;k++){
            a[k]=l;
            l++;
        }
        printf("%d=",x);
        for(k=0;k<j-i;k++){
            printf("%d+",a[k]);
        }
        printf("%d",a[j-i]);
    }else{
        printf("%d:NOANSWER",x);
    }
}