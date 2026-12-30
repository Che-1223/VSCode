#include <stdio.h>

int AddOne(int x) { return x + 1; }

int Double(int x) { return x * 2; }

int Apply(int (*fn)(int), int x, int times) {
    // TODO: 循环 times 次，每次 x = fn(x)，
    // 最后 return x
    // END OF TODO
    for(int i=0;i<times;i++){
        x=fn(x);
    }
    return x;
}

int main(void) {
    char op;
    int x, times;
    if (scanf("%c %d %d", &op, &x, &times) != 3) return 0;

    int (*fn)(int) = (op == 'a') ? AddOne : Double;   /* 函数名就是函数地址 */
    printf("%d\n", Apply(fn, x, times));
    return 0;
}