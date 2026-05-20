//写两个表达式，分别取整型变量x的个位和十位。
#include <stdio.h>

/*int main(void)
{
    int m,x,y;
    scanf("%d",&m);
    x = m/10;
    y = m%10;
    printf("十位为%d,个位为%d",x,y);
    return 0;
} */

void member(int m){
    int x,y;
    x = m/10;
    y = m%10;
    printf("十位为%d,个位为%d",x,y);
}
int main(void){
    member(78);
    return 0;
}