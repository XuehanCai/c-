#include <stdio.h>
int main(){
    int a;
    scanf("%d", &a);
    int cnt = 1;
    for (int i = a; i <= a + 3; i++){
        for (int j = a; j <= a + 3;j++){
            for(int k = a;k<=a+3;k++){
                
                if (i != j && i != k && j != k)
                {
                    printf("%d%d%d ", i, j, k);
                    if(cnt ==6){
                        printf("\n");
                        cnt = 1;
                    }
                    else
                    {
                        printf(" ");
                        cnt++;
                    }
                }
            }
        }
    }
}
