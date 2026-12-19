#include <stdio.h>

int main()
{
    int i,j;
    int m,n;
    scanf("%d",&m);
    int a[m];
    for(i=0;i<m;i++){
        scanf("%d",&a[i]);
    }
    scanf("%d",&n);
    int b[n];
    for(i=0;i<n;i++){
        scanf("%d",&b[i]);
    }

    int temp;
    for(i=0;i<m-1;i++){
        for(j=0;j<m-1-i;j++){
            if(a[j]<a[j+1]){
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }

    for(i=0;i<n-1;i++){
        for(j=0;j<n-1-i;j++){
            if(b[j]<b[j+1]){
                temp=b[j];
                b[j]=b[j+1];
                b[j+1]=temp;
            }
        }
    }

    i=0;
    j=0;
    int t=0;
    int c[m+n];
    while(i<m&&j<n){
        if(a[i]==b[j]){
            c[t]=a[i];
            i++;
            j++;
            t++;
        }else if(a[i]>b[j]){
            c[t]=a[i];
            t++;
            i++;
        }else{
            c[t]=b[j];
            t++;
            j++;
        }
    }
    while(i==m&&j<n){
        c[t]=b[j];
        t++;
        j++;
    }
    while(j==n&&i<m){
        c[t]=a[i];
        t++;
        i++;
    }

    for(i=0;i<t;i++){
        printf("%d ",c[i]);
    }
}