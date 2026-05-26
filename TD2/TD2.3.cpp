#include <stdio.h>
#include <string.h>
int main(){
    char c;
    char input[1000];
    printf("请输入一个用于加密的字符串：");
    while ((c = getchar()) != '\n') // 读取输入直到遇到换行符
    {
        input[strlen(input)] = c; // 将每个字符存储到输入字符串中
    }
    for (int i = 0; i < strlen(input); i++)
    {
        if (input[i] != ' ')
        {
            input[i] = 'a' + (input[i] - 'a' + 3) % 26; // 将每个字符的ASCII码加3进行加密
        }
    }
    printf("加密后的字符串为：%s",input);
}