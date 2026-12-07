#include <stdio.h>
#include <string.h>

#define Max_size 100005

//栈(Last In,First Out.后进先出)
int stack[Max_size];
int top = 0;      /* 1.代表当前栈里有几个元素
                     2.代表下一个新元素应该放在数组的哪个位置(即栈顶指针) */

int main()
{
    int n;
    if(scanf("%d",&n) != 1) return 0;

    char op[10];
    int x;

    for(int i = 0;i < n;i++){
        scanf("%s",op);

        //push(入栈)
        if(strcmp(op,"push") == 0){
            scanf("%d",&x);
            stack[top++] = x;        //stack[top] = x;再执行top+1
        }//pop(出栈)
        else if(strcmp(op,"pop") == 0){
            if(top == 0){
                printf("Empty\n");
            }else{
                top--;
            }
        }//query(查询栈顶)
        else if(strcmp(op,"query") == 0){
            if(top == 0){
                printf("Empty\n");
            }else{
                printf("%d\n",stack[top-1]);    //top永远指向下一个空位，栈顶的那个下标是top-1
            }
        }//size(数量)
        else if(strcmp(op,"size") == 0){
            printf("%d\n",top);
        }
    }
    return 0;
}

/*输入:
7
push 1
push 2
size
query
pop
pop
query
*/