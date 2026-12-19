#include <stdio.h>
#include <string.h>//使用strcmp函数比较char类型变量的大小
#include <math.h>//使用fabs函数取绝对值

struct book
{
    char name[50];
    float price;
    int classification;
};//结构体不要忘记写";"

int main()
{
    int n;
    struct book books[100];
    /*
    book只是结构的名字
    无实际意义
    只是用来定义book中有name,price,classification三个成员变量
    后续使用还需要books作为结构变量
    此外因为会输入多本书
    需要定义为数组
    */
    scanf("%d",&n);
    int i;
    for(i=0;i<n;i++)
    {
        scanf("%s %f %d",
            books[i].name, 
            &books[i].price, 
            &books[i].classification);
    }//未知项数的多输入

    struct book temp;
    //用来交换的临时变量 一个就够用了 不需要设数组
    
    //冒泡排序：把最大的元素冒到数组的末尾
    for (int i=0;i<n-1;i++)//外循环
    {
    /*
    i<n-1释义：
        n-1：n个数只有n-1对相邻数
    */
        for (int j=0;j<n-1-i;j++)//内比较
        {//比较相邻两个数
            /*
            j<n-1-i释义：
                n-1：保证j+1不越界
                -i：末尾i个数已经排好了 
            */
            if ( books[j].price>books[j+1].price||
            (fabs(books[j].price-books[j+1].price)<1e-6&&
            strcmp(books[j].name,books[j+1].name)>0))
            /*
            价格优先，ASCII第二
            fabs(-)<1e-6：
                浮点数存储时会出现误差（不可避免）
                使用极小误差（1e-6）来判断是否相等
            */
            {
                temp=books[j];
                books[j]=books[j+1];
                books[j+1]=temp;
            }
        }
    }

    for(i=0;i<n;i++)
    {
        printf("%s,%.2f,%d\n",
            books[i].name, 
            books[i].price, 
            books[i].classification);
    }
}