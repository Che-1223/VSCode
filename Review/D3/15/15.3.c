#include <stdio.h>

void run_acc(double start, int n, char op[], double x[]) {
    // TODO: 
    // cur 从 start 开始；按下标顺序处理每一步：
    // 先判非法
    // （不认识的运算符、或 "/" 且 x[i] == 0）
    // → 打印 error 后 return；
    // 否则更新 cur 并立刻打印 cur（%.2f）
    // END OF TODO
    double cur=start;
    int i;
    for(i=0;i<n;i++){
        if(op[i]=='+'){
            cur+=x[i];
            printf("%.2f\n",cur);
        }else if(op[i]=='-'){
            cur-=x[i];
            printf("%.2f\n",cur);
        }else if(op[i]=='*'){
            cur*=x[i];
            printf("%.2f\n",cur);
        }else if(op[i]=='/'&&x[i]!=0){
            cur/=x[i];
            printf("%.2f\n",cur);
        }else{
            printf("error\n");
            break;
        }
    }
}

int main() {
    double start, x[105];
    char op[105];
    int n;
    if (scanf("%lf %d", &start, &n) != 2) return 0;
    if (n > 100) n = 100;
    for (int i = 0; i < n; ++i)
        if (scanf(" %c %lf", &op[i], &x[i]) != 2) return 0;
    run_acc(start, n, op, x);
    return 0;
}