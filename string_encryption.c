/*题目:通信时经常用到加密技术，把消息加密后再传输。编写一个用于加密消息的函数，把字符串 str 中的小写字母改成“(其 ASCII 码 + key 字符串中每个字符的 ASCII 码的平方)除以 128 的余数”所对应的字符，其它的字符不变，其中 str 称为消息原文，key 称为密钥。
请思考：如何解密恢复原文，这种加密方法能准确地恢复原文吗？
要求实现的函数原型为：
void func(char *str, char *key);
功能：用 key 作为密钥对字符串 str 进行加密处理 */
#include <stdio.h>
#include <string.h>

// 加密函数
void func(char *str, char *key)
{
    int i, sum = 0;

    // 判断字符串是否为空
    if (str == NULL || key == NULL)
        return;

    // 第一步：计算密钥中所有字符ASCII码的平方和
    for (i = 0; key[i] != '\0'; i++)
    {
        //计算密钥的偏移量
        sum = (sum + (unsigned char)key[i] * (unsigned char)key[i]) % 128;
    }

    // 第二步：遍历原字符串
    for (i = 0; str[i] != '\0'; i++)
    {
        // 判断是否为小写字母
        if (str[i] >= 'a' && str[i] <= 'z')
        {
            // 加密
            str[i] = (char)(((unsigned char)str[i] + sum) % 128);
        }
    }
}

// 主函数
int main()
{
    char str[200];
    char key[100];

    //从键盘读取字符串，fgets可以读取包含空格的一整行
    printf("请输入原字符串：");
    fgets(str, sizeof(str), stdin);     //stdin表示从哪里读取，这里是键盘输入

    printf("请输入密钥：");
    fgets(key, sizeof(key), stdin);

    // 去掉输入时自动添加的换行符
    str[strcspn(str, "\n")] = '\0';     //strcspn():找到换行符的位置
    key[strcspn(key, "\n")] = '\0';

    // 调用加密函数
    func(str, key);

    // 输出结果
    printf("加密后的字符串：%s\n", str);

    return 0;
}
