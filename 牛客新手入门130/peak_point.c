#include<stdio.h>

int countPeakPoint(int *a,int alen);

int main()
{
    int a1[] = {1,1,4,5,1,4};
    int len1 = sizeof(a1) / sizeof(a1[0]);
    printf("示例1 [1,1,4,5,1,4] 结果:%d\n",countPeakPoint(a1,len1));

    int a2[] = {5,2,4,1,6};
    int len2 = sizeof(a2) / sizeof(a2[0]);
    printf("示例2 [5,2,4,1,6] 结果:%d\n",countPeakPoint(a2,len2));

    int a3[] = {1,2};
    int len3 = sizeof(a3) / sizeof(a3[0]);
    printf("示例3 [1,2] 结果:%d\n",countPeakPoint(a3,len3));

    return 0;
}

int countPeakPoint(int *a,int alen){
    int cnt = 0;
    for(int i = 1;i < alen-1;i++){
        if(a[i] > a[i-1] && a[i] > a[i+1]){
            cnt++;
        }else if(a[i] < a[i+1] && a[i] < a[i-1]){
            cnt++;
        }
    }
    return cnt;
}