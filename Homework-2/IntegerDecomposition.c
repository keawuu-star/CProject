#include <stdio.h>
int main(){
    int n;
    int types = 0;
    int length = 1;
    int start = 1;
    int flag = 0;
    int i = 1;
    printf("输入一个整数, 以判断它是否能表示为两个以及以上连续整数的和\n");
    scanf("%d",&n);
    for(int j = 1; 2 * i + j <= n; j++){
        for(int i = 1; (i >= 1) && (i <= 1 + (n / 2)); i++){
            if(i * (j + 1) + j * (j + 1 ) / 2 == n){
                types++;
                length = j + 1;
                flag = 1;
                start = i;
                i = 1;
                break;
            }
        }
    }
    if(flag == 1){
        printf("%d有%d种连续和表达, 最长的为%d个连续数, 表达式为\n", n, types, length);
        printf("%d = %d", n, start);
        for(int k = 1 ; k <= (length - 1) ; k++){
            printf(" + %d", (start + k));
        }

    }
    else{
        printf("%d没有连续和表达", n);
    }
}