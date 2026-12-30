#include <stdio.h>
#include <string.h>

struct book {
    char name[50];
    float price;
    int cls;
};

int cmp_book(const struct book *x, const struct book *y) {
    // TODO: 
    //      价格差超过 1e-6 才分大小：
    //      x 明显更便宜返回 -1，明显更贵返回 1；

    //      价格算作相同时，
    //      用 strcmp(x->name, y->name) 比较书名
    // END OF TODO
    if(x->price<y->price-1e-6f){
        return -1;
    }else if(x->price>y->price+1e-6f){
        return 1;
    }else{
        return  strcmp(x->name,y->name);
    }
}

int main() {
    struct book b[100];
    int n;

    if (scanf("%d", &n) != 1 || n <= 0 || n > 100) 
    { puts("error"); return 0; }
    for (int i = 0; i < n; ++i)
        if (scanf("%49s %f %d", 
            b[i].name, &b[i].price, &b[i].cls) != 3) {
            puts("error");
            return 0;
        }

    for (int i = 0; i < n - 1; ++i)
        for (int j = 0; j < n - 1 - i; ++j)
            if (cmp_book(&b[j], &b[j + 1]) > 0) {
                struct book t = b[j];
                b[j] = b[j + 1];
                b[j + 1] = t;
            }

    for (int i = 0; i < n; ++i)
        printf("%s %.2f\n", b[i].name, b[i].price);
    return 0;
}