#include <stdio.h>

int main()
{
    int a[10];
    int i;
    int t=10;
    /*
    记录输入的有效值
    不然输入失败的都是0
    排序错误
    同时保证全部输入正确时的情况
    */
    int temp;
    for(i=0;i<10;i++){
        scanf("%d",&a[i]);
        if(a[i]<0){
            t=i;
            break;
        }
    }
    for(int j=0;j<t;j++){//外循环本来就是每次从头开始枚举 不需要写两个循环
        for(int k=0;k<t-1-j;k++){
            if((a[k]>a[k+1])&&((a[k]%2==a[k+1]%2))
                ||(a[k]%2==0&&a[k+1]%2!=0)){
                /*
                1.前偶后奇 -> 偶数冒到奇数后面
                2.奇偶性相同 -> 大数冒到小数后面
                */
                temp=a[k];
                a[k]=a[k+1];
                a[k+1]=temp;
            }
        }
    }
    int l;
    for(l=0;l<t;l++){
        printf("%d ",a[l]);
    }
}