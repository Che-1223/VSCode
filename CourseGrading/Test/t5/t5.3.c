#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main()
{
    int n;
    scanf("%d",&n);
    char *a[n];
    int i,j;
    char *temp;
    for(i=0;i<n;i++){
        a[i]=(char*)malloc(100*sizeof(char));
        scanf("%s",a[i]);
    }

    for(i=0;i<n-1;i++){
        for(j=0;j<n-1-i;j++){
            if(strcmp(a[j],a[j+1])>0){
                temp=a[j+1];
                a[j+1]=a[j];
                a[j]=temp;
            }
        }
    }

    for(i=0;i<n;i++){
        printf("%s\n",a[i]);
    }

    for(i=0;i<n;i++){
        free(a[i]);
    }
}