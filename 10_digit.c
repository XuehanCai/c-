#include <stdio.h>

int main(){
    int a = 0;
    int n;
    scanf("%d", &n);
    while(n>0){
       
        n = n / 10;
        a++;
    }
    printf("数字的位数是%d\n", a);
}
