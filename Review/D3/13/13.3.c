#include <stdio.h>

int valid_scores(double s[]) {
    // TODO: 
    // 遍历 5 个分数，只要有一个 < 0 或 > 100 就返回 0；
    // 全部落在闭区间 [0, 100] 才返回 1（注意 0 是合法的）
    // END OF TODO
    int i;
    for(i=0;i<5;i++){
        if(s[i]<0||s[i]>100){
            return 0;
        }
    }
    return 1;
}

int main() {
    double s[5];
    for (int i = 0; i < 5; ++i)
        if (scanf("%lf", &s[i]) != 1) { printf("error\n"); return 0; }
    if (!valid_scores(s)) { printf("error\n"); return 0; }
    printf("%.2f\n", (s[0] + s[1] + s[2] + s[3] + s[4]) / 5.0);
    return 0;
}