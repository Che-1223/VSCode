#include <stdio.h>

char *Tag(int x) {
    // TODO: 定义 static char buf[32]; 先写进 '#', 
    //       再把 x 用 % 10 逐位拆开、'0' + d 转字符，
    //       负数前面补 '-', 数字倒着搬进去，
    //       最后补 '\0' 并 return buf;
    //       两次调用必须共用这同一块 buf
    //      （不能再用第二个 static）
    // END OF TODO
    static char buf[32];
    buf[0]='#';
    int i=1;
    int t=1;
    if(x<0){
        x=-x;
        buf[i]='-';
        i=2;
        t=-1;
    }
    do{
        buf[i]=(char)('0'+x%10);
        x/=10;
        i++;
    }while(x>0);
    if(t==1){
        for(int j=1;j<=i/2;j++){
            char temp;
            temp=buf[j];
            buf[j]=buf[i-j];
            buf[i-j]=temp;
        }
    }else{
        for(int j=2;j<=(i+1)/2;j++){
            char temp;
            temp=buf[j];
            buf[j]=buf[i+1-j];
            buf[i+1-j]=temp;
        }
    }
    buf[i]='\0';
    return buf;
}

int main(void) {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) return 0;

    char *pa = Tag(a);
    char *pb = Tag(b); /* 会不会把 pa 的内容冲掉？ */

    printf("pa=%s\n", pa);
    printf("pb=%s\n", pb);
    printf("%s\n", pa == pb ? "SAME" : "DIFF");
    return 0;
}