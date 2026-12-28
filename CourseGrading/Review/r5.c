#include <stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    int a[n][n];
    int i,j,x;
    int sum=0;
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }
    
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            if(a[i][j]==0){
                int q=0,w=0,e=0,r=0;
                for(x=i-1;x>=0;x--){
                    if(a[x][j]==1){
                        q=1;
                        break;
                    }
                }
                for(x=i+1;x<n;x++){
                    if(a[x][j]==1){
                        w=1;
                        break;
                    }
                }
                for(x=j-1;x>=0;x--){
                    if(a[i][x]==1){
                        e=1;
                        break;
                    }
                }
                for(x=j+1;x<n;x++){
                    if(a[i][x]==1){
                        r=1;
                        break;
                    }
                }
                if(q==1&&w==1&&e==1&&r==1){
                    sum++;
                }
            }
        }
    }
    printf("%d",sum);
}