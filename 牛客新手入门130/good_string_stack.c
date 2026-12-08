#include <stdio.h>
#include <string.h>

int main()
{
    char s[100005];
    if(scanf("%s",s) != 1)  return 0;   //如果没有成功读到一个字符串，就退出程序(防止输入为空)

    char stack[100005];
    int top = 0;
    int is_good = 1;     //1代表好串，0代表坏串

    int len = strlen(s);

    for(int i = 0;i < len;i++){
        if(s[i] == 'a'){
            stack[top] = 'a';
            top++;
        }else if(s[i] == 'b'){
            if(top == 0){
                is_good = 0;
                break;
            }else{
                top--;
            }
        }else{
            is_good = 0;
            break;
        }
    }

    if(is_good == 1 && top == 0){     //top = 0:'a''b'刚好抵消，完美匹配
        printf("Good\n");
    }else{
        printf("Bad\n");
    }
    return 0;
}