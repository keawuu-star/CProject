#include <stdio.h>
#include <string.h>
int main(){
    char c;
    char input[1000];
    printf("请输入一串用于大小写转换的字符串: ");
    while((c = getchar()) != '\n')
    {
        input[strlen(input)] = c;
    }
    for (int i = 0; i < strlen(input); i++){
        if(input[i] >= 'a' && input[i] <= 'z'){
            input[i] = input[i] - 32;
        }
    }
    printf("转换后字符串为: %s", input);
}