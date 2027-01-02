#include <stdio.h>

void joseph(int n, int m, int out[]) {
    // TODO: 
    // 开一个足够大的数组当队列，head/tail 都是 0；
    // 先把 1~n 依次放到队尾；
    // 每轮做 m-1 次「队头出队再入队」，
    // 然后出队一个人写进 out，直到队列为空
    // END OF TODO

    int q[105];
    int head=0;
    int tail=0;
    int maxq=105;

    for(int i=1;i<=n;i++){
        q[tail]=i;
        tail=(tail+1)%maxq;
    }

    int remain=n;
    int idx=0;

    while(remain>0){
        int steps=(m-1)%remain;
        for(int i=0;i<steps;i++){
            int x=q[head];
            head=(head+1)%maxq;
            q[tail]=x;
            tail=(tail+1)%maxq;
        }
        out[idx++]=q[head];
        head=(head+1)%maxq;
        remain--;
    }
}

int main() {
    int n, m, out[105];
    if (scanf("%d %d", &n, &m) != 2 || n <= 0 || m <= 0) return 0;
    if (n > 100) n = 100;
    joseph(n, m, out);
    for (int i = 0; i < n; ++i) {
        if (i) printf(" ");
        printf("%d", out[i]);
    }
    printf("\n");
    return 0;
}