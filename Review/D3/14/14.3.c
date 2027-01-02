#include <stdio.h>

void run(int n, double a[], char op[], double b[]) {
    // TODO: 
    // 按下标 0 到 n-1 顺序处理，
    // **每处理完一个就立刻 printf**；
    // 运算符非法或 op 是 "/" 且 b[i] == 0 时输出 error；
    // 否则用 switch 算完按格式输出
    // END OF TODO
    int i;
    for(i=0;i<n;i++){
        double ans=0;
        if(op[i]=='+'){
            ans=a[i]+b[i];
            printf("%.2f + %.2f = %.2f\n",a[i],b[i],ans);
        }else if(op[i]=='-'){
            ans=a[i]-b[i];
            printf("%.2f - %.2f = %.2f\n",a[i],b[i],ans);
        }else if(op[i]=='*'){
            ans=a[i]*b[i];
            printf("%.2f * %.2f = %.2f\n",a[i],b[i],ans);
        }else if(op[i]=='/'&&b[i]!=0){
            ans=a[i]/b[i];
            printf("%.2f / %.2f = %.2f\n",a[i],b[i],ans);
        }else{
            printf("error\n");
        }
    }
}

int main() {
    int n;
    double a[105], b[105];
    char op[105];
    if (scanf("%d", &n) != 1) return 0;
    if (n > 100) n = 100;
    for (int i = 0; i < n; ++i)
        if (scanf("%lf %c %lf", &a[i], &op[i], &b[i]) != 3) return 0;
    run(n, a, op, b);
    return 0;
}