#include<stdio.h>
#include<string.h>
#include<stdbool.h>

bool isValid(char *s)
{
    int len = strlen(s);
    if(len%2 != 0){
        return false;
    }

    int top = -1;
    char stack[10005];

    for(int i = 0;s[i] != '\0';i++){
        char c = s[i];
        if(c=='(' || c=='{' || c=='['){
            top++;
            stack[top] = c;
        }else{
            if(top == -1){
                return false;
            }
            //如果当前右括号和栈顶的左括号不是同一种类型，报错
            char topChar = stack[top];
            if((c==')' && topChar!='(') || (c==']' && topChar!='[') || (c=='}' && topChar!='{')){
                return false;
            }
            top--;
        }
    }
    return top == -1;
}

int main()
{
    char s[10005];
    scanf("%s",s);
    if(isValid(s)){
        printf("true\n");
    }else{
        printf("false\n");
    }
    return 0;
}