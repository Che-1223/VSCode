#include <stdio.h>

struct book {
    char name[50];
    float price;
    int cls;
};

int load_books(struct book *b, int cap) {
    // TODO: 
    // 先读 n；
    // scanf 返回值不是 1、或 n <= 0、或 n > cap 
    // 都 return -1；
    // 循环 i = 0..n-1，
    // 用 scanf("%49s %f %d", ...) 读一条记录，
    // 返回值 != 3 就 return -1；
    // 全部成功 return n
    // END OF TODO

    int n;
    while(scanf("%d",&n)!=1||n<=0||n>cap){
        return -1;
    }
    int i;
    for(i=0;i<n;i++){
        if(scanf("%49s %f %d", b[i].name, &b[i].price, &b[i].cls)!=3){            return -1;
        }
    }
    return n;
}

int main() {
    struct book b[100];
    int n = load_books(b, 100);

    if (n < 0) { puts("error"); return 0; }

    printf("%d\n", n);
    for (int i = 0; i < n; ++i)
        printf("%s %.2f %d\n", b[i].name, b[i].price, b[i].cls);
    return 0;
}