#include <stdio.h>
int main(){
    int fact=1;
    int a;
    scanf("%d", &a);

    for (int i = 1; i <= a;i++){
        fact *= i;
    }
    printf("%d", fact);
}