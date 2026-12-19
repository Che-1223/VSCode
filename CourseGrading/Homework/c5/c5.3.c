#include <stdio.h>
#include <stdlib.h>

//链表结构
typedef struct Node{
    int data;
    struct Node* next;
}Node;
//typedef简化

int main ()
{
    Node *head=NULL;
    //初始链表头指针为空

    int num;

    while(1){
        scanf("%d",&num);
        if(num==-1){
            break;
        }
        Node *newNode = (Node *)malloc(sizeof(Node));
        //动态分配一个新节点

        newNode->data=num;//输入的数字存入新节点
        newNode->next=head;//头插法
        head=newNode;//更新链表头指针
    }

    //打印数据
    Node *current=head;//从头节点遍历
    int isFirst=1;//控制空格

    while(current!=NULL){
        if(!isFirst){
            printf(" ");
        }
        printf("%d",current->data);
        isFirst=0;
        current=current->next;//移动到下一个节点
    }
    printf("\n");

    //逐一释放内存
    current=head;
    while(current!=NULL){
        Node *temp=current;
        current=current->next;
        free(temp);
    }

    return 0;
}