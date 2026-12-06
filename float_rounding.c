#include<stdio.h>
float func(float r);

int main()
{
    float test[] = {8.324888,8.325333,8.325,8.324};
    int num_tests = sizeof(test) / sizeof(test[0]);            //元素的个数
    for(int i = 0;i < num_tests;i++){
        float input = test[i];
        float result = func(input);
        printf("原始数据:%f -> 处理结果:%.6f\n",input,result);
    }
    return 0;
}

float func(float r)
{
    double d = (double)r + 1e-6;        //提高精度并添加微小补偿值
    d = (int)(d*100.0+0.5) / 100.0;
    return (float)d;
}