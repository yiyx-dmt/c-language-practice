#include<stdio.h>

int dotTime(int* vector1,int vector1Len,int* vector2,int vector2Len);

int main()
{
    int vector1[3];
    int vector2[3];
    int vector1Len = 3;
    int vector2Len = 3;

    printf("请输入两个三维向量(格式如[1,1,4],[5,1,4]):\n");
    scanf("[%d,%d,%d],[%d,%d,%d]",&vector1[0],&vector1[1],&vector1[2],&vector2[0],&vector2[1],&vector2[2]);
    int result;
    result = dotTime(vector1,vector1Len,vector2,vector2Len);
    printf("返回值:%d\n",result);


    return 0;
}

int dotTime(int* vector1,int vector1Len,int* vector2,int vector2Len)
{
    int sum = 0;
    int i;
    for(i = 0;i < vector1Len && i < vector2Len;i++){
        sum += vector1[i] * vector2[i];
    }
    return sum;
}