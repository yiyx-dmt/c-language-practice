#include <stdio.h>

int main() {
    char a[1000005];
    int i;
    scanf("%s",a);
    for(i = 0;a[i] != '\0';i++){
        if(a[i] == '5'){
            a[i] = '*';
        }
    }
        printf("%s\n",a);
    
    return 0;
}