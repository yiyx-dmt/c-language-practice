#include <stdio.h>

int main()
{
    double K,F,C;

    if(scanf("%lf",&K) == 1){
        C = K - 273.15;
        F = C * 1.8 + 32;
        printf("%lf\n",F);
    }

    return 0;
}