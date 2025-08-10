#include<iostream>
#include<math.h>
 using namespace std;
 int main()
 {
 	int a,b,c,c1,c2;
 	cout<<"enter the vlaue of a,b and c";
 	cin>>a>>b>>c;
 	c1=abs(a-c);
 	c2=abs(b-c);
 	if (c1<c2)
 	cout<<"a will come first";
 	else if (c1==c2)
 	cout<<"both will come at same time";
 	else 
 	cout<<"b will come first";
 	return 0;
}
