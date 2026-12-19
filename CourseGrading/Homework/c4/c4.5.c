#include <stdio.h>

struct Date{
    int year;
    int month;
    int day;
};

//计算到1年1月1天的距离做差 避免讨论年份不一样但实际差不足一年
int days(int o,int p,int q){
    int sum=0;
    int t;
    t=(o-1)/4-(o-1)/100+(o-1)/400;//计算当前年份之前有多少个闰年
    sum+=(o-1-t)*365+t*366;//计算当前年份之前的天数的总和
    int c[12]={31,28,31,30,31,30,31,31,30,31,30,31};
    if((o%4==0&&o%100!=0)||o%400==0){
        c[1]=29;//判断闰年 更改二月天数
    }
    int i;
    for(i=0;i<p-1;i++){
        sum+=c[i];//计算当前月份之前的天数和
    }
    sum+=q;//加上本月过去的天数
    return sum;//记得返回
}

int main()
{
    struct Date a,b;
    scanf("%d %d %d",&a.year,&a.month,&a.day);
    scanf("%d %d %d",&b.year,&b.month,&b.day);

    int x=days(a.year,a.month,a.day);
    int y=days(b.year,b.month,b.day);

    printf("%d",y-x);
}