#include <stdio.h>
#include <string.h>

void str_bin(char *str1,char *str2);

int main()
{
    char str1[100],str2[100];
    scanf("%s",str1);
    scanf("%s",str2);
    char str[100];
    str_bin(str1,str2);
}

void str_bin(char *str1,char *str2)
{
    char str[200];
    int i=0,j=0,k=0;

    while(str1[i]!='\0'&&str2[j]!='\0'){
        if(str1[i]<str2[j]){
            str[k]=str1[i];
            k++;
            i++;
        }else if(str1[i]>str2[j]){
            str[k]=str2[j];
            k++;
            j++;
        }else{
            str[k]=str1[i];
            k++;
            i++;
            j++;
        }
    }

    while(str1[i]!='\0'){
        str[k++]=str1[i++];
    }
    while(str2[j]!='\0'){
        str[k++]=str2[j++];
    }

    str[k]='\0';

    for(int i=0;i<k;i++){
        printf("%c",str[i]);
    }
}