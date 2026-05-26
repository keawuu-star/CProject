#include <stdio.h>
int main()
{
    char i;
    float Cel;
    float Fah;
    /*Cel = scanf("%d",&Cel);scanf 的返回值是成功读取的变量个数（这里是 1），不是读入的数值本身。这行会把 Cel 覆盖为 1。*/
    printf("输入C以从摄氏度转换为华氏度,输入F以从华氏度转化为摄氏度\n");
    scanf("%c",&i);
    if (i == 'C')
    {
        scanf("%f",&Cel);
        Fah = 9 * Cel / 5 + 32;
        printf("%.1f",Fah);
    }
    else{
        scanf("%f",&Fah);
        Cel = 5 * (Fah - 32) / 9;
        printf("%.1f摄氏度",Cel);
    }
    
}