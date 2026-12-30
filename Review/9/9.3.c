#include <stdio.h>

int main() {
    int n;
    printf("Enter value for n: ");
    scanf("%d", &n);

    double e = 1.0, term = 1.0;
    // TODO: 用 term 保存 1/i!，逐项累加到 e
    int i;
    for(i=1;i<n+1;i++){
        term/=i;
        e+=term;
    }

    printf("Approximation of e: %.5f\n", e);
    return 0;
}