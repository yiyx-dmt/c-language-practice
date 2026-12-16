#include<stdio.h>

int main(){
    char s[10005] = {0};
    char stack[10005];
    int top = 0;

    scanf("%s",s);

    for(int i = 0;s[i] != '\0';i++){
        char c = s[i];
        if(c == '[' || c == '('){
            stack[top++] = c;
        }else if(c == ')'){
            if(top == 0 || stack[top-1] != '('){
                printf("false\n");
                return 0;
            }
            top--;
        }else if(c == ']'){
            if(top == 0 || stack[top-1] != '['){
                printf("false\n");
                return 0;
            }
            top--;
        }
    }
    if(top == 0){
        printf("true\n");
    }else{
        printf("false\n");
    }
    return 0;
}