#include <stdio.h>
#include <string.h>

int main() {
    char N[20000];
    scanf("%s",N);

    int len = strlen(N);
    for(int i = 0;i < len;i++){
        printf("%c",N[i]);
        if((len-1-i)%3 == 0 && i != len-1){
            printf(",");
        }
    }
    printf("\n");
    return 0;
}