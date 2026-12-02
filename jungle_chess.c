#include <stdio.h>
#include<string.h>

int main() {
    char a[10],b[10];
    scanf("%s %s",a,b);

    if((strcmp(a,"elephant") == 0 && strcmp(b,"tiger") == 0) || (strcmp(a,"tiger") == 0 && strcmp(b,"cat") == 0) || (strcmp(a,"cat") == 0 && strcmp(b,"mouse") == 0) || (strcmp(a,"mouse") == 0 && strcmp(b,"elephant") == 0)){
        printf("win\n");
    }else if((strcmp(b,"elephant") == 0 && strcmp(a,"tiger") == 0) || (strcmp(b,"tiger") == 0 && strcmp(a,"cat") == 0) || (strcmp(b,"cat") == 0 && strcmp(a,"mouse") == 0) || (strcmp(b,"mouse") == 0 && strcmp(a,"elephant") == 0)){
        printf("lose\n");
    }else{
        printf("tie\n");
    }
    return 0;
}