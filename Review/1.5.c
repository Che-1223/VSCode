#include <stdio.h>

void col_max(int a[][10], int n, int m, int val[], int row[]) {
    // TODO: 对每一列 j：
    //先用 a[0][j] 初始化 val[j] 和 row[j] = 0；
    // 再让 i 从 1 到 n-1 逐行比较，
    //只有严格更大才更新 val[j] 和 row[j]（保持首次出现）
    // END OF TODO
    for(int j=0;j<m;j++){
        val[j]=a[0][j];
        row[j]=0;
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(a[i][j]>val[j]){
                val[j]=a[i][j];
                row[j]=i;
            }
        }
    }
}

int main() {
    int n, m, a[10][10], val[10], row[10];

    if (scanf("%d %d", &n, &m) != 2) return 0;
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < m; ++j)
            if (scanf("%d", &a[i][j]) != 1) return 0;

    col_max(a, n, m, val, row);
    for (int j = 0; j < m; ++j)
        printf("%d %d\n", val[j], row[j] + 1);
    return 0;
}
