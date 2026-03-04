#include <stdio.h>
int main(){
    int a[100];
    int cnt=0;
    int x = 0;
    int sum = 0;

    scanf("%d", &x);
    while(x!=-1){
        a[cnt] = x;
        sum += x;
        cnt++;
        scanf("%d", &x);
    }if(x==-1){
        printf("%d\n", sum/cnt);
    }
}