#include <stdio.h>
void Zeller(int c, int y, int m, int d){
    int w = (c / 4 - 2 * c + y + y / 4 + (26 * (m + 1)) / 10 + d - 1) % 7;
    const char *days[] = {"星期日", "星期一", "星期二", "星期三", "星期四", "星期五", "星期六"};
    printf("这天是%s",days[w]);
}

int main(){
    int date;
    printf("输入年月日以判断是星期几,格式yyyymmdd\n");
    scanf("%d",&date);
    int c = date / 1000000;
    int y = (date * 10) / 100000 - c * 100;
    int m = ((date % 10000) / 100 - 2) % 12 + 2;
    int d = date % 100;
    Zeller(c, y, m, d);
}
/*这里注意zeller公式中把1月2月看成13月14月*/
