#include<stdio.h>
#define N 3

void turningClockwise(char a[N][N])
{
    int i,j;
    char t = a[0][0];
    for(i = 0;i < N-1;i++){
        a[i][0] = a[i+1][0];
    }
    for(j = 0;j < N-1;j++){
        a[N-1][j] = a[N-1][j+1];
    }
    for(i = N-1;i > 0;i--){
        a[i][N-1] = a[i-1][N-1];
    }
    for(j = N-1;j >0;j--){
        a[0][j] = a[0][j-1];
    }
    a[0][1] = t;
}

int main() 
{
    char matrix[N][N] = {
        {'1', '2', '3'},
        {'4', '5', '6'},
        {'7', '8', '9'}
    };

    printf("轮转前的数组:\n");
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%c ", matrix[i][j]);
        }
        printf("\n");
    }

    turningClockwise(matrix);

    printf("\n轮转后的数组:\n");
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%c ", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}