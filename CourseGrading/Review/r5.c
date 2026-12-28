#include <stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    int a[n][n];
    int i,j,t,k;
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }

    j=0;
    t=n-1;
    k=0;
    int sum=0;
    for(i=0;i<n;i++){
        if(a[i][j]==0||(a[i][j]==1&&a[i][j+1]==1)){
            j++;
        }
        if(a[i][t]==0||(a[i][t]==1&&a[i][t-1]==1)){
            t--;
        }
        if(j!=t){
            sum+=t-j-1;
        }else{
            sum+=0;
        }
        for(k=j+1;j<t;j++){
            if(a[i][k]==1){
                sum--;
            }
        }
    }
    printf("%d",sum);
}