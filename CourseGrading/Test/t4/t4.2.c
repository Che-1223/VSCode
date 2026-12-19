#include <stdio.h>

struct Student{
    char name[15];
    int score;
    int order;
}student[50];

int main()
{
    int i,j;
    struct Student temp;
    int n;
    scanf("%d",&n);

    for(i=0;i<n;i++){
        scanf("%s %d",student[i].name,&student[i].score);
        student[i].order=i;
    }

    for(i=0;i<n;i++){
        for(j=0;j<n-i-1;j++){
            if((student[j].score<student[j+1].score)
            ||(student[j].score==student[j+1].score
                &&student[j].order>student[j+1].order)){
                temp=student[j+1];
                student[j+1]=student[j];
                student[j]=temp;
            }
        }
    }

    for(i=0;i<n;i++){
        printf("%15s%5d\n",student[i].name,student[i].score);
    }
}