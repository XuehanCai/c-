#include <stdio.h>
int main(){
    int change = 0;
    int money = 0;
    int price = 0;
    scanf("%d", &money);
    scanf("%d", &price);
    if (money < price)
    {
        printf("你的钱不够");
        return 0;
    }

    change = money-price ;

    printf("找你%d元\n", change);
}