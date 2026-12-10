#include<stdio.h>
#include<string.h>
#include<stdlib.h>

#define MAX_SIZE 10005

int data_stack[MAX_SIZE];   //模拟车道，存真实停进来的车辆编号
int min_stack[MAX_SIZE];    //辅助栈，用来同步记录当前停车场里的最小值
int top_idx = -1;   //栈顶指针，指向当前最外面的那辆车。初始化为-1，代表停车场是空的

//@param value 驶入的车辆编号
void push(int value){
    top_idx++;      //腾出一个新车位
    data_stack[top_idx] = value;

    //更新辅助栈
    if(top_idx == 0){   //如果是停进来的第一辆车
        min_stack[top_idx] = value;
    }else{              //min_stack[top_idx-1]是上一辆停进来时的最小值
        min_stack[top_idx] = (value < min_stack[top_idx-1]) ? value :min_stack[top_idx-1];
    }
}

void pop(){
    if(top_idx >= 0){
        top_idx--;
    }
}

//获取最靠近出口的车辆编号(返回栈顶元素)
int top(){
    if(top_idx >= 0){
        return data_stack[top_idx];
    }
    return -1;
}

int min(){
    if(top_idx >= 0){
        return min_stack[top_idx];
    }
    return -1;
}

int main()
{
    const char* operations[] = {"PSH-1","PSH2","MIN","TOP","POP","PSH1","TOP","MIN"};
    int n = 8;

    printf("测试开始,预期输出: -1 2 1 -1\n");
    printf("实际输出:");

    for(int i = 0;i < n;i++){
        const char* op = operations[i];

        //strncmp:比较字符串的前3个字符，如果是"PSH"，说明有车要进
        if(strncmp(op,"PSH",3) == 0){   //op+3:把指针往后移动3位，跳过PSH，指向后面的数字部分
            int val = atoi(op + 3);     //atoi:把字符串形式的数字转换成真正的整型int
            push(val);
        }else if(strcmp(op,"POP") == 0){
            pop();
        }else if(strcmp(op,"TOP") == 0){
            printf("%d ",top());
        }else if(strcmp(op,"MIN") == 0){
            printf("%d ",min());
        }
    }
    printf("\n测试结束!\n");
    return 0;
}