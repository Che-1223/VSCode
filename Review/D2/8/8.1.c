#include <stdio.h>
#include <string.h>

char *IntToStr(int x) {
    // TODO: 定义 static char buf[32]; 
    //       用 x % 10 逐位取数字、'0' + d 转成字符，
    //       取出来的顺序是反的，要再倒着搬进 buf，
    //       最后补 '\0'，return buf;
    // END OF TODO
    char a[32];
    static char buf[32];
    if(x==0){
        buf[0]='0';
        buf[1]='\0';
        return buf;
    }

    int t=1;
    if(x<0){
        x=-x;
        t=-1;
    }

    int i=0;
    while(x>0){
        a[i]='0'+x%10;
        x/=10;
        i++;
    }
    a[i]='\0';

    if(t==1){
        int k=0;
        while(k<i){
            buf[k]=a[i-1-k];
            k++;
        }
        buf[k]='\0';
        return buf;
    }else{
        int k=1;
        buf[0]='-';
        while(k<i+1){
            buf[k]=a[i-k];
            k++;
        }
        buf[k]='\0';
        return buf;
    }
}

int main(void) {
    int x;
    if (scanf("%d", &x) != 1) return 0;

    char *p = IntToStr(x);
    printf("%s %d\n", p, (int)strlen(p));
    return 0;
}