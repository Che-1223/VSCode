#include <stdio.h>

/**
 * @brief 判断字符串 a 的字符能否重新排列成 b
 * @return 1 可以 / 0 不可以
 */
int is_permutation(char *a, char *b) {
    // TODO: cnt[26] 统计 a 的字母次数，再用 b 去减，
    // 最后检查是否全为 0
    // 提示：cnt[a[i] - 'a'] 把字母映射到 0~25 的下标
    int cnt[1005]={0};
    int i;
    for(i=0;i<1000;i++){
        cnt[a[i]-'a']++;
    }
    for(int j=0;j<i;j++){
        cnt[b[j]-'a']--;
    }
    int t=0;
    for(int k=0;k<i;k++){
        if(cnt[k]!=0){
            t=1;
            break;
        }
    }
    if(t==1){
        return 0;
    }else{
        return 1;
    }
}

char A[1005], B[1005];
int main() {
    scanf("%s", A);
    scanf("%s", B);
    printf("%s\n", is_permutation(A, B) ? "yes" : "no");
    return 0;
}