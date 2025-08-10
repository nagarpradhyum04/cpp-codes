#include<stdio.h>
#include<math.h>
 
 int main()
 {
 	int a,b,c,c1,c2;
 	printf("enter the vlaue of a,b and c");
 	scanf("%d %d %d",&a,&b,&c);
 	c1=abs(a-c);
 	c2=abs(b-c);
 	if (c1<c2)
 	printf("a will come first");
 	else if (c1==c2)
 	printf("both will come at same time");
 	else 
 	printf("b will come first");
 	return 0;
}
