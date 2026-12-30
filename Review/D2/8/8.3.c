#include <stdio.h>

int main() {
    int m1, d1, y1, m2, d2, y2;

    printf("Enter first date (mm/dd/yy): ");
    scanf("%d/%d/%d", &m1, &d1, &y1);
    printf("Enter second date (mm/dd/yy): ");
    scanf("%d/%d/%d", &m2, &d2, &y2);

    // TODO: 依次比较 年 -> 月 -> 日，输出更早的那个日期
    // 输出格式：printf("%d/%d/%02d is earlier than %d/%d/%02d\n", ...);

    if(y1>y2){
        printf("%d/%d/%02d is earlier than %d/%d/%02d\n",m2,d2,y2,m1,d1,y1);
    }else if(y1<y2){
        printf("%d/%d/%02d is earlier than %d/%d/%02d\n",m1,d1,y1,m2,d2,y2);
    }else{
        if(m1>m2){
            printf("%d/%d/%02d is earlier than %d/%d/%02d\n",m2,d2,y2,m1,d1,y1);
        }else if(m1<m2){
            printf("%d/%d/%02d is earlier than %d/%d/%02d\n",m1,d1,y1,m2,d2,y2);
        }else{
            if(d1<d2){
                printf("%d/%d/%02d is earlier than %d/%d/%02d\n",m2,d2,y2,m1,d1,y1);
            }else{
                printf("%d/%d/%02d is earlier than %d/%d/%02d\n",m1,d1,y1,m2,d2,y2);
            }
        }
    }
    return 0;
}
