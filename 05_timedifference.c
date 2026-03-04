#include <stdio.h>
#include <stdlib.h>
int main(){
    int hour1,minute1,hour2,minute2,hour,minute;
    int time1, time2, time;
    scanf("%d %d", &hour1, &minute1);
    scanf("%d %d", &hour2, &minute2);
    time1 = hour1*60+minute1;
    time2 = hour2*60+minute2;
    time = abs(time1 - time2);
    hour = time / 60;
    minute = time % 60;

    printf("时间差为%d小时%d分钟\n", hour, minute);
}