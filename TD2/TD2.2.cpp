#include <stdio.h>
int main(){
    int a, b, c, d, e;
    scanf("%d%d%d",&b,&c,&d);
    if (b + d == 2*c)
    {
        a = 2*b - c;
        e = 2*d - c;
        printf("这是等差数列, 上一项和后一项为%d, %d",a,e);
        return 0;
    }
    if (b * d == c*c)
    {
        a = b*b / c;
        e = d*d / c;
        printf("这是等比数列, 上一项和后一项为%d, %d",a,e);
        return 0;
    }
    else
    {
        printf("这个数列不等比或等差");
        return 0;
    }
    
    
}