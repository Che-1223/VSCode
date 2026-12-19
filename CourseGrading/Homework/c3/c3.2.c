#include <stdio.h>

int main()
{
    int data1,data2;
    char op;
    scanf("%d %d %c",&data1,&data2,&op);

    if(op=='+')
    {
        printf("%d",data1+data2);
    }else if(op=='-'){
        printf("%d",data1-data2);
    }else if(op=='*'){
        printf("%d",data1*data2);
    }else if(op=='/'){
        if(data1%data2==0){
            printf("%d",data1/data2);
        }else{
            float s;
            s=(float)data1/(float)data2;
            printf("%.2f",s);
        }
    }
}