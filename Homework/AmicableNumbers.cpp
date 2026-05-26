#include <stdio.h>
int amicable(int x){
        int result = 0;
        for(int i = 1; i < x; i++){
            if (x % i == 0)
            {
                result = result + i;
            }
        }
        return result;
    }
int main(){
    int a;
    int b;
    printf("请输入两个数,用空格隔开, 以判断其是否为一对亲密数\n");
    scanf("%d %d", &a, &b);
    if (a == amicable(b) && b == amicable(a))
    {
        printf("他们是一对亲密数");
    }
    else{
        printf("他们不是一对亲密数");
    }
}
