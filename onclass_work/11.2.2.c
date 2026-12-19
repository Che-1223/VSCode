#include <stdio.h>
#define N 6

struct person
{
    char name[20];
    unsigned long id;
    float salary;
};

int main()
{
    int i=0,j=0;
    struct person tmp;
    struct person all[N]={
        {"jone",12345,3390.0},
        {"david",13916,4490.5},
        {"marit",27519,3110.0},
        {"jasen",42876,6230.5},
        {"peter",23987,4000.2},
        {"yoke",12335,5110.0}
    };

    for(i=1;i<N;i++)
    {
        for(j=0;j<N-i;j++)
        {
            if (all[j].salary> all[j+1].salary)
            {
                tmp=all[j];
                all[j]=all[j+1];
                all[j+1]=tmp;
            }
        }
    }

    for(j=0;j<N;j++)
    {
        printf("%s %d %f\n",all[j].name,all[j].id,all[j].salary);
    }
    
}