#include<stdio.h>
#include<string.h>

int main()
{
    int T;
    //读取测试数据组数
    if(scanf("%d",&T) != 1)  return 0;

    while(T--){
        char s[100005];
        scanf("%s",s);
        //使用数组模拟栈，用于存放最终不会消除的泡泡
        char stack[100005];
        int top = 0;
        int len = strlen(s);

        for(int i = 0;i < len;i++){
            stack[top++] = s[i];            //将当前字符压入栈中
            while(top >= 2){                //消除后可能产生连锁反应。只要栈里至少还有两个元素，就持续检查
                if(stack[top-1] == 'o' && stack[top-2] == 'o'){
                    top -= 2;               //将这两个'o'弹出栈
                    stack[top++] = 'O';     //压入一个新的'O'
                }else if(stack[top-1] == 'O' && stack[top-2] == 'O'){
                    top -= 2;               //爆炸，直接弹出，不压入新元素
                }else{
                    break;
                }
            }
        }
        for(int i = 0;i < top;i++){         //栈内元素下标从0到top-1
            printf("%c",stack[i]);
        }
        printf("\n");
    }
    return 0;
}