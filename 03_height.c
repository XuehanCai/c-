#include <stdio.h>
int main()
{
    int foot = 0;
    int inch = 0;
    float height = 0;

    scanf("%d %d", &foot, &inch);
    height = (foot + inch / 12.0) * 0.3048;
    printf("你身高%f米\n", height);

    // 添加等待用户输入的语句，防止终端立即关闭
    printf("按任意键关闭终端...");
    printf("sjb\n");

    return 0;
}