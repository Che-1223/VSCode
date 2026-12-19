#include <stdio.h>

int main()
{
    float a[100],b[100],ans[100];
    char op[100];
    char t='y';
    int count=0;
    
    while(((t=='y')||(t=='Y'))&&count<100){
        scanf("%f %c %f",&a[count],&op[count],&b[count]);
        if(op[count]!='+'&&op[count]!='-'&&op[count]!='*'&&op[count]!='/'){
            printf("error\n");
        }else if(op[count]=='/'&&b[count]==0){
            printf("error\n");
        }else{
            switch (op[count]){
                case '+':ans[count]=a[count]+b[count];break;
                case '-':ans[count]=a[count]-b[count];break;
                case '*':ans[count]=a[count]*b[count];break;
                case '/':ans[count]=a[count]/b[count];break;
            }
            count++;
        }
        scanf(" %c",&t);
    }

    for(int i=0;i<count;i++){
        printf("%.2f %c %.2f = %.2f\n",a[i],op[i],b[i],ans[i]);
    }
}