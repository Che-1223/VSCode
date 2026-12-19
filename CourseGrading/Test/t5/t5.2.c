#include <stdio.h>

int main()
{
    int n;
    scanf("%d",&n);

    int a[n][n];

    int i,j;
    int t=1;

    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            a[i][j]=t;
            t++;
        }
    }

    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            printf("%4d",a[n-1-j][i]);
        }
        printf("\n");
    }
}