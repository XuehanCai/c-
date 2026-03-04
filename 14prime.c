#include <stdio.h>
int main(){
    int prime;
    for (prime = 2; prime <= 100;prime++){
        
        for (int i = 2; i < prime;i++){

            if(prime % i ==0)
            {
                break;
            }
            else if(i == prime-1)
            {
                    printf("%d ", prime);
                
            }
        }
    }
}