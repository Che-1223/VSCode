#include <stdio.h>

int main()
{
    int n,m;
    int i,j;
    scanf("%d %d",&n,&m);
    int a[n][m];
    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            scanf("%d",&a[i][j]);
        }
    }
    
    int max;
    int k=0;//初始化
    int t;
    for(i=0;i<n;i++){//整个过程都是在行遍历下进行
        max=a[i][0];//初始化 先给一个比较的对象
        for(j=0;j<m;j++){
            if(a[i][j]>max){
                max=a[i][j];//遍历列得到最大值
                k=j;//得到最大值的一个列坐标作为列比较的定位（对于一列有多个最大值的情况而言）
            }
        }
        t=1;//循环过后重新初始化
        for(j=1;j<n;j++){
            if(a[j][k]>max){//列比较
                t=0;//类似布尔运算
                break;//有不满足的就直接跳出循环 减少运算
            }
        }
        if(t){//布尔运算（）里等于1就运行 等于0就不运行
            for(j=0;j<m;j++){//列遍历 适用于一列有多个最大值的情况 需输出所有的最大值的位置
                if(a[i][j]==max){
                    k=j;
                    printf("%d %d %d\n",max,i+1,k+1);//每找到一个就直接输出 不需要再存储
                    //行列都从1开始计算
                }
            }
        }
        k=0;//列位置的初始化
    }
}