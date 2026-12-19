#include <stdio.h>

int main()
{
    int a[]={1,4,6,9,13,16,19,28,40,100};
    int b[11];//此处的11代表申请了11个位置，后续的下标仍然是0~10，即最后一位数仍然是b[10]
    int i,j,l;
    int n;
    scanf("%d",&n);
    for(i=0;i<10;i++){
        if(n>=a[i]&&n<a[i+1]){
            for(j=0;j<i+1;j++){
                b[j]=a[j];
            }
            b[j]=n;
            for(l=j+1;l<11;l++){
                b[l]=a[l-1];
            }
            break;
        }
    }

    //注意讨论放在最前面和最后面的情况
    if(n<=a[0]){
        for(i=0;i<10;i++){
            b[0]=n;
            b[i+1]=a[i];
        }
    }else if(n>=a[9]){
        for(i=0;i<10;i++){
            b[i]=a[i];
        }
        b[10]=n;
    }

    for(i=0;i<11;i++){
        printf("%d ",b[i]);
    }
}