#include <stdio.h>

/**
 * @brief 判断出栈序列是否合法
 * @param seq 出栈序列（1..n 的一个排列）
 * @return 1 合法 / 0 不合法
 */
int check(int *seq, int n) {
    // TODO: 数组 st 模拟栈，top 是栈内元素个数，
    // next 是下一个要入栈的数（从 1 开始）

    // 对每个 t：
    // while (next <= n && (栈空 || 栈顶 != t)) 入栈；
    // 然后如果栈顶 != t 就返回 0，否则出栈

    int st[n];
    int top=0;
    int next=1;
    
    for(int i=0;i<n;i++){
        while(next<=n&&(top==0||st[top-1]!=seq[i])){
            st[top]=next;
            top++;
            next++;
        }
        if(top==0||st[top-1]!=seq[i]){
            return 0;
        }
        top--;
    }
    return 1;
}

int main() {
    int n, seq[1000];
    scanf("%d", &n);
    for (int i = 0; i < n; ++i)
        scanf("%d", &seq[i]);
    printf("%s\n", check(seq, n) ? "yes" : "no");
    return 0;
}