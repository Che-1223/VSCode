#include <stdio.h>

struct Student {
    char name[21];
    int gender;
    int birth;
    double height;
    int c_score;
    int math_score;
};

int main()
{
    int n,i;
    scanf("%d",&n);
    struct Student students[n];

    for(i=0;i<n;i++){
        scanf("%s %d %d %lf %d %d",
            students[i].name,
            &students[i].gender,
            &students[i].birth,
            &students[i].height,
            &students[i].c_score,
            &students[i].math_score);
    }

    int c_sum=0;
    int math_sum=0;

    for(i=0;i<n;i++){
        c_sum+=students[i].c_score;
        math_sum+=students[i].math_score;
    }

    int c_max=students[0].c_score;
    int c_min=students[0].c_score;
    int math_max=students[0].math_score;
    int math_min=students[0].math_score;

    for(i=0;i<n;i++){
        if(students[i].c_score>c_max){
            c_max=students[i].c_score;
        }
        if(students[i].c_score<c_min){
            c_min=students[i].c_score;
        }
        if(students[i].math_score>math_max){
            math_max=students[i].math_score;
        }
        if(students[i].math_score<math_min){
            math_min=students[i].math_score;
        }
    }

    printf("C_average:%d\n",c_sum/n);
    printf("C_max:%d\n",c_max);

    for(i=0;i<n;i++){
        if(students[i].c_score==c_max){
            printf("%s %d %d %.2f %d %d\n",
            students[i].name,
            students[i].gender,
            students[i].birth,
            students[i].height,
            students[i].c_score,
            students[i].math_score);
        }
    }

    printf("C_min:%d\n",c_min);

    printf("Calculus_average:%d\n",math_sum/n);
    printf("Calculus_max:%d\n",math_max);

    for(i=0;i<n;i++){
        if(students[i].math_score==math_max){
            printf("%s %d %d %.2f %d %d\n",
            students[i].name,
            students[i].gender,
            students[i].birth,
            students[i].height,
            students[i].c_score,
            students[i].math_score);
        }
    }

    printf("Calculus_min:%d\n",math_min);
}