#include <stdio.h>
#include <string.h>

int main(){
    char c;
    char input[1000] = {0};
    int A = 0;
    int a = 1;
    int b = 0;
    printf("请输入一个用于判断是否为水仙花数的自然数\n");
    while ((c = getchar()) != '\n'){
        input[strlen(input)] = c;
    }

    for (int i = 0; i < strlen(input); i++){
        for (int j =0; j < strlen(input); j++){
            a = a * (input[i]-'0');
        }
        A += a;
        a = 1;
    }

    for (int i = 0; i < strlen(input); i++){
        b = b * 10 + (input[i] - '0');
    }

    if (A == b){
        printf("%s, ", input);
    }
}