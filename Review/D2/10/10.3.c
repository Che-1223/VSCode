#include <stdio.h>

int days_in_year(int m, int d, int y) {
    int days[13] = 
    {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    // TODO: 先判断 y 是否闰年（能被 4 整除），
    //       是就把 days[2] 改成 29；
    //       再把 1 ~ m-1 月的天数累加，最后加上 d 返回
    if(y%4==0){
        days[2]=29;
    }
    int i;
    int sum=0;
    for(i=0;i<m;i++){
        sum+=days[i];
    }
    sum+=d;
    return sum;
}

int main() {
    int m, d, y;
    scanf("%d/%d/%d", &m, &d, &y);
    printf("%d\n", days_in_year(m, d, y));
    return 0;
}