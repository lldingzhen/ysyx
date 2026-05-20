/*编写一个布尔函数int is_leap_year(int year)，判断参数year是不是闰
年。如果某年份能被4整除，但不能被100整除，那么这一年就是闰年，此外
，能被400整除的年份也是闰年。*/
#include <stdio.h>
int is_leap_year(int year){
    if (year%4 == 0){
        if (year%100 == 0){
            if(year%400 == 0){
                return 1;
            }
            else{
                return 0;
            }
        }
        else{
            return 1;
        }
    }
    else{
        return 0;
    }
}
int main(void){
    int x;
    scanf("%d",&x);
    int result = is_leap_year(x);
    if (result){
        printf("闰是年");
    }
    else{
        printf("不是闰年");
    }
    return 0;
}