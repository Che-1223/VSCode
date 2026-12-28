#include <stdio.h>

void sort(int n,int x[])
{
    int i,j;
    int temp;
    for(i=0;i<n-1;i++){
        for(j=0;j<n-1-i;j++){
            if(x[j]>x[j+1]){
                temp=x[j];
                x[j]=x[j+1];
                x[j+1]=temp;
            }
        }
    }
}

int main()
{
    int m,n;
    scanf("%d %d",&m,&n);
    int a[m],b[n];
    int i;
    for(i=0;i<m;i++){
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++){
        scanf("%d",&b[i]);
    }

    sort(m,a);
    sort(n,b);

    int c[m+n];
    int j,t;
    i=0;
    j=0;
    t=0;
    while(i<m&&j<n){
        if(a[i]<b[j]){
            c[t]=a[i];
            t++;
            i++;
        }else if(a[i]>b[j]){
            c[t]=b[j];
            t++;
            j++;
        }else{
            c[t]=a[i];
            t++;
            i++;
            j++;
        }
    }
    while(i<m){
        c[t]=a[i];
        t++;
        i++;
    }
    while(j<n){
        c[t]=b[j];
        t++;
        j++;
    }

    for(i=0;i<t;i++){
        printf("%d ",c[i]);
    }
}