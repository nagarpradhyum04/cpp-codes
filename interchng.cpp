#include<stdio.h>

int main()
{
	int a,c,d;
	printf("enter the value of a");
	scanf("%d",&a);
	c=a%10;
	d=a/10;
	printf("the result = %d%d",c,d);
	return 0;
}
