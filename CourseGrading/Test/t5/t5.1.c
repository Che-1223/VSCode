#include <stdio.h>
#include <stdlib.h>

typedef struct Node{
    int data;
    struct Node *next;
}Node;

int main()
{
    int n=0;
    Node *head=NULL;//链表头<-倒序输出

    while((scanf("%d",&n)==1)&&n!=-1){
        Node *newNode=(Node *)malloc(sizeof(Node));
        newNode->data=n;
        newNode->next=head;
        head=newNode;
    }

    int t;
    scanf("%d",&t);
    Node *p=head;//枚举指针
    Node *prev=NULL;//前置指针

    while(p!=NULL){
        if(p->data==t){
            if(prev==NULL){//情况一：删除头节点
                head=p->next;
            }else{//情况二：删除非头节点
                prev->next=p->next;
            }
            free(p);
            break;
        }
        //没找到 后移
        prev=p;
        p=p->next;
    }

    p=head;//重初始化枚举指针
    while(p!=NULL){
        printf("%d ",p->data);
        p=p->next;
    }
    printf("\n");

    p = head;
    while (p != NULL) {
        Node *temp = p;
        p = p->next;
        free(temp);//逐一释放内存
    }

    return 0;
}