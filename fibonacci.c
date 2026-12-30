#include <stdio.h>

int main()
{
    int n;

    printf("请输入要输出的项数 n: ");
    scanf("%d", &n);

    int fib[100];
    fib[0] = 0;
    fib[1] = 1;

    for (int i = 2; i < n; i++) {
        fib[i] = fib[i - 1] + fib[i - 2];
    }

    printf("斐波那契数列前 %d 项:\n", n);
    for (int i = 0; i < n; i++) {
        printf("%d ", fib[i]);
    }
    printf("\n");

    return 0;
}