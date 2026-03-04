#include <stdio.h>
int main(){
    int a = 1233;
    int b = a;
    int mask = 1;
    while(b>10){
        b = b / 10;
        mask = mask * 10;
    }
    printf("%d ", mask);
    do{
        printf("%d ", a / mask);
        a = a % mask;
        mask = mask / 10;
    } while(mask > 0);
}