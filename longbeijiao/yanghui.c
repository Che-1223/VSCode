#include <stdio.h>
#define ROWS 10

int main()
{
    int yanghui[ROWS][ROWS];
    int i,j;

    for(i=0;i<ROWS;i++){
        yanghui[i][0]=1;
        yanghui[i][i]=1;
    }


    for(i=2;i<ROWS;i++){
        for(j=1;j<i;j++){
            yanghui[i][j]=yanghui[i-1][j-1]+yanghui[i-1][j];
        }
    }

    for(i=0;i<ROWS;i++){
        for(j=0;j<ROWS-1-i;j++){
            printf("  ");
        }

        for(j=0;j<=i;j++){
            printf("%3d ",yanghui[i][j]);
        }
        printf("\n");
    }

    return 0;
}