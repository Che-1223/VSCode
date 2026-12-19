#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(0));//就当随机数的格式来记忆
    int t=0;
    int guess;
    char op='y';
    while(op=='y'){
        int number=rand()%100+1;
        while(t<=10){
            scanf("%d",&guess);
            if(number==guess){
                printf("you are right\n");
                printf("continue?\n");
                scanf(" %c",&op);//前加空格 清空缓冲区残留的回车
                /*
                另解：
                    方法1：
                        scanf("%d", &guess); // 此时缓冲区残留 '\n'
                        getchar();// 单独调用一次 getchar()，专门把那个 '\n' 读走并丢弃
                        scanf("%c", &op1);// 现在缓冲区干净了，程序会停下来等你输入
                    方法2：
                        int c;
                        while ((c = getchar()) != '\n' && c != EOF);// 一直读取并丢弃字符，直到读到回车为止
                        
                        (c = getchar())：从缓冲区拿一个字符，赋值给变量 c。
                        c != '\n'：判断拿到的字符是不是回车符。如果是回车符，说明这一行输入结束了，条件为假（False）。
                        c != EOF：EOF 是 End Of File（文件结束符）的缩写（在键盘上通常是按 Ctrl+Z 或 Ctrl+D 触发）。这是为了防止程序死循环。如果输入流意外中断了，就不读了。
                        &&：逻辑“与”。意思是，只要没遇到回车符，且没遇到文件结束符，就一直循环下去。
                        注意最后那个分号 ;：while 后面跟着一个空语句 ;。意思是“虽然我一直在循环执行 getchar()，但我拿到字符后什么也不做，直接扔掉”。

                        优点：
                        极度干净：不管你在输入数字后面按了多少个空格、乱敲了什么字母、或者一口气敲了十几个回车，这行代码都能把这一行的所有垃圾清理得干干净净，直到遇到回车为止。

                        缺点：
                        如果缓冲区是空的，程序会卡住：如果在执行这行代码时，缓冲区里恰好没有任何东西（连回车都没有），getchar() 就会一直等你在键盘上输入，程序就会停在这里不动。所以它通常用在刚刚执行过 scanf 之后。
                */
                break;
            }
            if(number<guess){
                printf("too high\n");
                t++;
            }
            if(number>guess){
                printf("too low\n");
                t++;
            }
        }
    }
    printf("terminate");
}