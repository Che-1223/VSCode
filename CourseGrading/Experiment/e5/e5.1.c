#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *next;
};

int main() {
    int n;
    scanf("%d", &n);
    int *arr = (int*)malloc(n * sizeof(int));
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    struct node *head = NULL;
    
    // 使用尾插法建立链表

    /*
    【核心解释】为什么需要这行代码？
    因为你的代码上方定义了 struct node *head = NULL; 
    这就意味着 head 目前是个“空指针”，它不指向任何实际的内存。
    题目要求建立的是【带头结点】的链表。头结点是一个真实存在的节点，
    它不需要存数据，但它必须存在，用来作为链表的固定起点。
    malloc 的作用就是向系统申请一块真实的内存，让 head 指向它。
    如果没有这行，head 一直是 NULL，后续任何针对 head 的操作都会导致程序崩溃。
    */
    head=(struct node *)malloc(sizeof(struct node));
    /*
    【核心解释】为什么需要将这行代码？
    头结点虽然被创建出来了，但此时链表里还没有任何数据。
    所以我们需要把头结点的 next 指针置为 NULL。
    这代表“当前头结点后面没有任何东西，这是一个空链表”。
    如果你不写这句，malloc 申请出来的内存里可能是随机的垃圾值，
    那么 head->next 就会指向一个乱码地址，后续用 tail 遍历链表时就会发生段错误。
    */
    head->next=NULL;
    struct node *tail=head;
    for(int i=0;i<n;i++){
        struct node *newnode=(struct node *)malloc(sizeof(struct node));
        newnode->data=arr[i];
        newnode->next=NULL;
        tail->next=newnode;
        tail=newnode;
    }
     


    // 输出链表
    struct node *p = head->next;  // 跳过头结点
    while (p) {
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");

    if(arr){ //释放数组空间
        free(arr);
        arr=NULL;
    }
    p=head->next;  // 跳过头结点
    while (p) { //删除链表数据结点
        head->next=p->next;
        free(p);
        p=head->next;
    }
    free(head);//释放头结点空间
    head=NULL;
    return 0;
}