#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void my_strcpy(char *destination,char *source);

int t=1;

int main()
{
    char destination[80];
    char source[80];
    fgets(source,80,stdin);
    fgets(destination,80,stdin);

    my_strcpy(destination,source);

    if(t==1){
        puts(destination);
    }
}

void my_strcpy(char *destination,char *source)
//C 语言规定：数组名传参，会自动退化成指向其首元素的指针。
{
    if(source==NULL||destination==NULL){
        printf("error");
        t=0;
        return;
    }

    while(1){
        *destination = *source;
        if(*source==' '){
            break;
        }
        source++;
        destination++;
    }

    return;
}