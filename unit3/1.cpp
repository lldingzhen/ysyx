//1
#include <stdio.h>
void increment(int x)
{
	x = x + 1;
}

int main(void)
{
	int i = 1, j = 2;
	increment(i); /* i now becomes 2 */
	increment(j); /* j now becomes 3 */
    printf("%d %d",i,j);//i，j为实参，函数中x为形参，运行完毕后销毁，不会传递到主函数
	return 0;
}

//2
/*核心原因：头文件 <stdio.h> 包含 printf 的正式函数声明，缺失时编译器会触发 “隐式声明”，而隐式声明的函数签名与 printf 实际定义不兼容，因此报出警告。
本质问题：编译器在编译阶段无法验证 printf 的调用是否合法（参数类型、数量是否正确），只能临时假设一个声明，进而检测到不匹配。*/
