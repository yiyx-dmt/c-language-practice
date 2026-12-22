#include<stdio.h>

#define MAXN 1000005

int p[MAXN];        //存放输入的排列
int suf[MAXN];      //suf[i]表示p[i...n-1]的最大值
int st[MAXN];       //手写栈，st[0...top-1]为栈内元素

//字典序: 从左往右一位一位比

int main()
{
    int n,i;
    int top;
    int first;      //控制输出空格: 1表示第一个数，0表示不是
    if(scanf("%d",&n) != 1) return 0;

    for(i = 0;i < n;i++){
        scanf("%d",&p[i]);
    }

    suf[n] = 0;     //预处理，排列元素最小为1，0一定小于所有元素
    for(i = n-1;i >= 0;i--){
        suf[i] = p[i] > suf[i+1] ? p[i] : suf[i+1];
    }

    top = 0;
    first = 1;

    //按顺序入栈
    for(i = 0;i < n;i++){
        st[top++] = p[i];
        /*如果栈顶元素 > 后面还没入栈的所有元素的最大值
          说明现在弹出它一定最有利于字典序最大，立即出栈*/
        while(top > 0 && st[top-1] > suf[i+1]){
            int x = st[--top];      //弹出栈顶

            //格式控制: 保证用空格分隔，且结尾无多余空格
            if(first){
                printf("%d",x);
                first = 0;
            }else{
                printf(" %d",x);
            }
        }
    }

    //清空栈中剩余元素(循环最后已清除，写上更保险)
    while(top > 0){
        int x = st[--top];
        if(first){
            printf("%d",x);
            first = 0;
        }else{
            printf(" %d",x);
        }
    }

    printf("\n");
    return 0;
}