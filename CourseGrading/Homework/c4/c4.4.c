#include <stdio.h>

int main()
{
    int m,n;
    scanf("%d",&m);
    int a[m];
    int i,j;
    for(i=0;i<m;i++){
        scanf("%d",&a[i]);
    }
    scanf("%d",&n);
    int b[n];
    for(i=0;i<n;i++){
        scanf("%d",&b[i]);
    }

    int c[m+n];
    for(i=0;i<m;i++){
        c[i]=a[i];
    }
    for(i=0;i<n;i++){
        c[i+m]=b[i];
    }

    int temp=0;
    for(i=0;i<m+n-1;i++){
        for(j=0;j<m+n-1-i;j++){
            if(c[j]>c[j+1]){
                temp=c[j];
                c[j]=c[j+1];
                c[j+1]=temp;
            }
        }
    }

    for(i=0;i<m+n;i++){
        printf("%d ",c[i]);
    }
}