#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    srand(time(0));
    int a = rand();
    a = a % 100 + 1; //生成1-100的随机数
    int guess;
    do{
        printf("请输入你猜的数字");
        scanf("%d", &guess);
        if(guess < a){
            printf("太小\n");
        }if(guess >a){
            printf("太大\n");
        }else if(guess == a){
            printf("恭喜你，猜对了\n");
        }
    } while (guess != a);
}