#include "stdio.h"

#define Stack_MAX_SIZE 1000 // 栈和队列的最大容量

// 定义栈结构
typedef struct {
    int data[Stack_MAX_SIZE];
    int top; // 栈顶指针
} Stack;


#define Queue_MAX_SIZE 1000 // 栈和队列的最大容量

// 定义队列结构
typedef struct {
    int data[Queue_MAX_SIZE];
    int front; // 队头指针
    int rear; // 队尾指针
} Queue;


// 初始化栈
void initStack(Stack* stack) {
    stack->top = -1;
}

// 判断栈是否为空
int isStackEmpty(Stack* stack) {
    return (stack->top == -1);
}

// 判断栈是否已满
int isStackFull(Stack* stack) {
    return (stack->top == Stack_MAX_SIZE - 1);
}

// 获取栈顶元素
int getTop(Stack* stack) {
    if (isStackEmpty(stack)) {
        return -1; // 实际题目保证操作合法，这里简化处理
    }
    return stack->data[stack->top];
}

// 入栈
void Stackpush(Stack* stack, int value) {
    if (isStackFull(stack)) {
        return;
    }
    stack->top++;
    stack->data[stack->top] = value;
}

// 出栈
int Stackpop(Stack* stack) {
    if (isStackEmpty(stack)) {
        return -1;
    }
    int value = stack->data[stack->top];
    stack->top--;
    return value;
}


// 初始化队列
void initQueue(Queue* queue) {
    queue->front = 0;
    queue->rear = 0;
}

// 判断队列是否为空
int isQueueEmpty(Queue* queue) {
    return (queue->front == queue->rear);
}

// 判断队列是否已满
int isQueueFull(Queue* queue) {
    return ((queue->rear + 1) % Queue_MAX_SIZE == queue->front);
}

// 获取队列头部元素
int getFront(Queue* queue) {
    if (isQueueEmpty(queue)) {
        return -1;
    }
    // 修正：因为入队时是先加rear再存值，所以front指向的是“上一个出队位置”
    // 真正的队头元素在 (front + 1) % MAX 的位置
    return queue->data[(queue->front + 1) % Queue_MAX_SIZE];
}

// 入队
void Queuepush(Queue* queue, int value) {
    if (isQueueFull(queue)) {
        return;
    }
    queue->rear = (queue->rear + 1) % Queue_MAX_SIZE;
    queue->data[queue->rear] = value;
}

// 出队
int Queuepop(Queue* queue) {
    if (isQueueEmpty(queue)) {
        return -1;
    }
    queue->front = (queue->front + 1) % Queue_MAX_SIZE;
    int value = queue->data[queue->front]; // 注意这里返回的是移动front后的值，正好是队头
    return value;
}


#define N 100

int main() {
    int t, n, i, j, d;
    int in[N], out[N];
    Stack s;
    Queue q;
    int bstack, bqueue; // 标记是否为栈/队列

    scanf("%d", &t); // 用例个数t

    for (i = 0; i < t; ++i) { // t个用例
        scanf("%d", &n); // 每个用例的数据个数
        initStack(&s); // 初始化栈
        initQueue(&q); // 初始化队列
        
        // 输入n个进入结构的数据
        for (j = 0; j < n; ++j) scanf("%d", &in[j]);
        // 输入n个离开结构的数据
        for (j = 0; j < n; ++j) scanf("%d", &out[j]);
        
        // 1. 将所有数据全部入栈和入队 (题目设定全部进入后才开始出)
        for (j = 0; j < n; ++j) {
            Stackpush(&s, in[j]);
            Queuepush(&q, in[j]);
        }
        
        // 2. 初始假设它既是栈也是队列
        bstack = 1; 
        bqueue = 1;
        
        // 3. 验证栈
        for (j = 0; j < n; ++j) {
            d = Stackpop(&s); // 出栈并获取值
            
            // 如果出栈的值和期望的离开顺序不同，则它不可能是栈
            if (d != out[j]) {
                bstack = 0; // 标记为假
                // 注意：这里不能break，因为我们没有清空栈，
                // 但为了安全，如果不匹配，后面的循环其实无所谓了，只要标记对就行。
                // 但如果要严谨，可以break，因为已经确定不是栈了。
                // 为了代码简单，我们继续循环把栈清空，或者直接break。
                // 这里选择继续执行，保证逻辑清晰。
            }
        }
        
        // 4. 验证队列
        for (j = 0; j < n; ++j) {
            d = getFront(&q); // 取队头
            Queuepop(&q);     // 出队
            
            // 如果队头和离开结构的第j个数据不同，则不是队列
            if (d != out[j]) {
                bqueue = 0; // 标记为假
            }
        }

        // 5. 根据标记输出结果
        if (bstack && bqueue) {
            printf("both\n");
        } else if (bstack && !bqueue) {
            printf("stack\n");
        } else if (!bstack && bqueue) {
            printf("queue\n");
        } else {
            printf("neither\n");
        }
    }
    return 0;
}