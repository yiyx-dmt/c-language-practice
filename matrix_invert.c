#include<stdio.h>
#define N 3

void invert(char a[N][N])
{
    int i,j,temp;
    for(i = 0;i < N;i++){
        for(j = 0;j < N/2;j++){
            temp = a[i][j];
            a[i][j] = a[i][N-1-j];
            a[i][N-1-j] = temp;
        }
    }
}

int main()
{
    char matrix[N][N] = {{'A','B','C'},{'D','E','F'},{'G','H','I'}};
    printf("---原始矩阵---\n");
    for(int i = 0;i < N;i++){
        for(int j = 0;j < N;j++){
            printf("%c",matrix[i][j]);
        }
        printf("\n");
    }

    invert(matrix);

    printf("\n---翻转后的矩阵---\n");
    for(int i = 0;i < N;i++){
        for(int j = 0;j < N;j++){
            printf("%c",matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}
