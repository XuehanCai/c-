#include <stdio.h>
#include <math.h>
int main(){
    int a;
    scanf("%d", &a);
    for (int i = 0; i <= 9; i++)
    {
        for (int j = 0; j <= 9;j++){
            for (int k = 0; k <= 9;k++){
                int num1, num2 = 0;
                num1=i*100+j*10+k;
                num2=pow(i,a)+pow(j,a)+pow(k,a);
                if(num1 == num2&&num1>=100){
                    printf("%d\n", num1);
                    
                }
            }
        }
    }
}