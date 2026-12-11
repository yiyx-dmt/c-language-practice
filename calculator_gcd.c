#include<stdio.h>
int gdc(int m, int n);

int main()
{
    int n1,n2;
    scanf("%d %d",&n1,&n2);
    printf("最大公约数是:%d\n",gdc(n1,n2));

}

int gdc(int m, int n)
{
    if(m <= 0 || n <= 0){
        return -1;
    }
    while(n != 0){
        int t = m % n;
        m = n;
        n = t;
    }
    return m;
}