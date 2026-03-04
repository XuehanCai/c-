#include <stdio.h>
int main(){
    int a[10];
    int X,x;
    for (int i = 0;i<10;i++){
        a[i] = 0;
    }
        scanf("%d", &X);
    while(X>0){
        x = X % 10;
        a[x]++;
        X = X / 10;
    }
        for (int i = 0; i < 10; i++)
        {if(a[i]>0)
            {
                printf("数字%d出现%d次\n", i, a[i]);
            }
            
        }
    
   
} 