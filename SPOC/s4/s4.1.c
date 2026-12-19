#include <stdio.h>
#include <string.h>//使用strlen求输入长度

int main()
{
    char a[30];
    scanf("%s",a);

    int len = strlen(a);
    int l=0;
    int r=len-1;//使用下标 “-1”是减去“\0”
    int answer=1;//定义bool方便输出

    while(l<r){
        if(a[l]!=a[r]){//夹逼法
            answer=0;
            break;
        }
        l++;
        r--;
    }
    if(answer){
        printf("true\n");
    }else{
        printf("false\n");
    }

    return 0;

}