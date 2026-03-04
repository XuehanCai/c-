#include <stdio.h>
int main(){
    int sum = 0;
    int count = 0;
    int a = 0;
    do{
        printf("请输入一个数（输入-1结束）");
        scanf("%d", &a);
        if(a != -1){
            sum += a;
            count++;
        }
        
    } while (a != -1);
    printf("平均数是%d", sum / count);
}