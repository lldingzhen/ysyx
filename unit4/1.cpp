/*
int x = -1;
if (x > 0);  独立的语句，完成判断后实际上没有执行任何语句
	printf("x is positive.\n");
*/

//改正：
#include <stdio.h>
int main(void){
    int x = -1;
if (x > 0){
	printf("x is positive.\n");}//加不加中括号程序均可正常运行
}