#include <stdio.h>
int main(void)
{
int m , n;
scanf("%d %d",&m,&n);
printf("%d",(m+n-1)/n);//默认为向下取整，向上取整ceil(x/n)=(m+n-1)/n
} 