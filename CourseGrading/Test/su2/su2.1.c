#include <stdio.h>

int main()
{
    int n,m;
    scanf("%d",&n);
    m=n;

    int count=0;
    while (m > 0) {
        count++;
        m /= 10;
    }

    int a[count];

    m=n;
    int t=0;
    while (m > 0) {
        a[t] = m % 10;
        m /= 10;
        t++;
    }

    int i,j;
    int sum[count];
    int sum0=0;
    for(i=0;i<count;i++){
        sum[i]=1;
        for(j=a[i];j>0;j--){
            if(a[i]!=0){
                sum[i]*=j;
            }else{
                sum[i]=1;
            }
        }
        sum0+=sum[i];
    }

    printf("%d,",n);
    for(i=0;i<count-1;i++){
        printf("%d+",sum[i]);
    }
    printf("%d=%d\n",sum[count-1],sum0);

    if(sum0==n){
        printf("Yes");
    }else{
        printf("No");
    }
}