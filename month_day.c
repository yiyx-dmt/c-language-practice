#include<stdio.h>

int month_day(int year, int yearday, int *pmonth, int *pday) ;

int main()
{
    int ret;
    int year,yearday;
    int month,day;

    printf("请输入年份和天数:");
    scanf("%d %d",&year,&yearday);

    ret = month_day(year,yearday,&month,&day);

    if(ret == 1){
        printf("month=%d, day=%d\n",month,day);
    }else{
        printf("年或天数不合法\n");
    }
    
    return 0;
}

int month_day(int year, int yearday, int *pmonth, int *pday) 
{
    int mdays[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
    int i;
    int total;

    //检查指针是否为0
    if(pmonth == 0|| pday == 0){
        return 0;
    }

    //年份必须是正数，第几天至少是第1天
    if(year <= 0 || yearday <1){
        return 0;
    }

    //闰年:能被4整除但不能被100整除，或能被400整除
    if((year % 4 == 0 && year % 100 != 0)|| year % 400 == 0){
        mdays[1] = 29;
    }

    //检查yearday是否超过这一年的最大天数
    total = 0;
    for (i = 0; i < 12; i++) {
        total += mdays[i];
    }
    if(yearday > total){
        return 0;
    }

    i = 0;
    while(i < 12 && yearday > mdays[i]){
        yearday -= mdays[i];
        i++;
    }
    *pmonth = i+1;      //i是月份下标(e.g. 0表示1月)，所以实际月份是i+1
    *pday = yearday;    //剩下的yearday就是当月的第几天
    return 1;
}