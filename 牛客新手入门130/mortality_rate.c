#include <stdio.h>

int main() {
    int c,d;
    while (scanf("%d %d",&c,&d) != EOF) {
        double rate = (double)d / c * 100.0;
        printf("%.3f%%\n",rate);
    }
    return 0;
}
