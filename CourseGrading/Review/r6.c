#include <stdio.h>

int main()
{
    int n;
    int m;
    scanf("%d",&n);
    m=n;
    int a[8];
    int i=0;
    while(m>0){
        a[i]=m%10;
        m/=10;
        i++;
    }
    int j,k;
    int b[i];
    for(k=i-1;k>=0;k--){
        b[k]=1;
        for(j=a[k];j>0;j--){
            b[k]*=j;
        }
    }  
    int sum=0;
    for(j=0;j<i;j++){
        sum+=b[j];
    }
    printf("%d,",n);
    for(j=0;j<i-1;j++){
        printf("%d+",b[j]);
    }
    printf("%d=%d\n",b[i-1],sum);

    if(sum==n){
        printf("Yes");
    }else{
        printf("No");
    }
}