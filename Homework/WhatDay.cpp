#include <stdio.h>
#include <string.h>
int main(){
    char days[7][10]= {"星期一","星期二","星期三","星期四","星期五","星期六","星期日"};
    int input;
    int i;
    printf("输入今天是星期几, 用数字1-7表示: ");
    scanf("%d",&input);
    printf("你想看多少天后的是星期几?\n");
    scanf("%d",&i);
    int index = (input + i) % 7;
    int sundays = i / 7;
    printf("%d天后是%s, 还有%d个星期日", i, days[index - 1], sundays);
}