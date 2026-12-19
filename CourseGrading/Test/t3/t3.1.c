#include <stdio.h>

int main()
{
    int ans,guess;
    scanf("%d",&ans);
    int i;
    int flag=0;
    for(i=0;i<10;i++){
        scanf("%d",&guess);
        if(ans==guess){
            printf("0\n");
            flag=1;
            break;//break的作用是跳出当前循环 而不是跳出当前的{}
        }else if(guess<ans){
            printf("-1\n");
        }else{
            printf("+1\n");
        }
    }
    if(flag==0){
        printf("00\n");
    }
}