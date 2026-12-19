#include <stdio.h>
#include <string.h>
/*
索引排序：
不改变输入字符的顺序
创建一个索引数组
通过改变索引数组变量对应的值来达到排序的目的
*/

//全局变量
int n=0;//字符串的行数
char arr[100][100];//二维数组：存放输入的字符串
                    //第一个100为每行输入字母的最大个数
                    //第二个100为最大行数
int idx[100];//索引数组：存放arr数组的下标，排序的对象

//划分函数
/*
功能：
    选出一个基准元素（这里选的最左边的left），
    把小于基准的放左边，大于基准的放右边，
    最终返回基准的最终位置。
*/
int partition(int left, int right){
    int i=left;
    //i记录基准的最终位置（小于基准区的最后一个元素的位置）
    for(int j=left+1;j<=right;j++){//遍历大于基准区
        if(strcmp(arr[idx[j]],arr[idx[left]])<0){
            //字符串比较用strcmp
            i++;//先扩大小于基准区
            int temp=idx[j];
            idx[j]=idx[i];
            idx[i]=temp;
            //再将小于基准的元素放到扩大的那个位置
        }
    }
    int temp = idx[left];
    idx[left] = idx[i];
    idx[i] = temp;
    /*
    交换基准（目前还在left位置）与小于基准区的最后一个元素
    使基准回到正确位置
    */
    return i;
    //返回基准的位置
}

void quick_sort(int left, int right){
    if(left>=right){
        return;//排序终止的判定
    }else{
        int p=partition(left,right);//获取基准位置
        quick_sort(left,p-1);//排序左边区域
        quick_sort(p+1,right);//排序右边区域
        //调用自己 反复进入partition函数进行排序
    }
}

int main()
{
    char str[100];
    /*
    临时存储的缓冲区
    用来判断输入结束
    */
    while(1){//恒成立：持续判断
        str[0]='\0';
        /*
        循环前清空缓冲区
        防止上一轮的数据残留影响strlen判断
        因为在后续的代码中
        如果输入空行
        会匹配失败 直接返回 而不修改str中的任何内容
        则str中残留上一轮的输入字符
        则strlen读入的是上一轮的长度
        不会结束输入
        从而进入死循环
        */

        scanf("%[^\n]",str);//读取至换行符
        getchar();//释放缓冲区
        if(strlen(str)==0){
            break;
        }//判断空行

        /*
        另一种写法：
        if (scanf("%[^\n]", str) != 1) {
            break; 
            }
        getchar(); // 吃掉换行符
        */

        strcpy(arr[n],str);
        /*
        将str中的字符拷贝至arr数组中
        此时arr[n]相当于一个指针
        指向arr二维数组的第n行
        然后strcpy自己从第n行顺下读入列

        因为strcpy的原型是：
            char *strcpy(char *dest, const char *src);
            dest:目标地址
            src:源地址
        */

        idx[n]=n;//初始化索引
        n++;
    }

    quick_sort(0,n-1);//从头开始排序

    for(int i=0;i<n;i++){
        printf("%s\n",arr[idx[i]]);
        //按排序后的索引进行输出
    }
}