#include <stdio.h>

int main(){
    char a[100];
    scanf("%s",a);

    char *p=a;

    int num=0;
    int qtr=0;
    int idx=0;

    double ans=0;

    int i=0;

    int k=0;

    int mult1=1;
    int mult2=1;

    int t1=1;
    int t2=1;
    int t3=1;

    while(*p!='\0'&&*p!='e'){
        if(*p=='.'){
            t1=0;
            p++;
            continue;
        }

        if(*p=='-'){
            t3=0;
            p++;
            continue;
        }

        if(t1==1){
            num=num*10+(*p-'0');
        }else if(t1==0){
            qtr=qtr*10+(*p-'0');
            i++;
        }
        p++;
    }

    if(*p=='e'){
        p++;
    }

    if(*p=='-'){
        p++;
        t2=0;
        while(*p!='\0'){
            idx=idx*10+(*p-'0');
            p++;
        }
    }else{
        if(*p=='-'){
            p++;
        }
        while(*p!='\0'){
            idx=idx*10+(*p-'0');
            p++;
        }
    }

    for(k=0;k<i;k++){
        mult1*=10;
    }
    for(k=0;k<idx;k++){
        mult2*=10;
    }

    if(t2==1){
        ans=(num+qtr*1.0/mult1)*mult2;
    }
    if(t2==0){
        ans=(num+qtr*1.0/mult1)/mult2;
    }

    if(t3==1){
        printf("%f",ans);
    }else if(t3==0){
        printf("%f",-ans);
    }
}