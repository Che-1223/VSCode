#include <stdio.h>

/**
 * @brief 求 x 的所有真因子之和
 * @param x 正整数
 * @return int 真因子之和
 */
int sum_of_factor(int x) {
    int sum = 0;
    // TODO: 累加 1 ~ x/2 中能整除 x 的数
    int i;
    for(i=1;i<=x/2;i++){
        if(x%i==0){
            sum+=i;
        }
    }
    return sum;
}

/**
 * @brief 判断是否是亲密数对
 * @param m 数 1
 * @param n 数 2
 */
void is_intimate(int m, int n) {
    // TODO: 求两个真因子之和，判断后再输出
    //（注意题目要求输出 n m）

    int sum1=sum_of_factor(m);
    int sum2=sum_of_factor(n);
    if(sum1==n&&sum2==m){
        printf("%d %d\n",sum1,sum2);
    }else{
        printf("not\n");
    }
}

int main() {
    int m, n;
    scanf("%d%d", &m, &n);
    is_intimate(m, n);
    return 0;
}