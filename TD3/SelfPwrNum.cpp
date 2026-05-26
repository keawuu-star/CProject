#include <stdio.h>
#include <math.h>

int main(){
    int digit;
    int c = 0;
    printf("输入一个数以输出这个位数下的所有水仙花数\n");
    scanf("%d", &digit);
    for (int i = pow(10, (digit-1)) ; i < pow(10, digit); i++){
        for (int j = 1; j <= digit; j++){
            int b = (i % int(pow(10,j)) - i % int(pow(10,(j - 1)))) / pow(10,(j - 1));
            c += int(pow(b,digit));
        }
        if (i == c)
        {
            printf("%d , ", i);
        }
        c = 0;
    }
    printf("\n这些就是%d位以内的水仙花数\n",digit);
}