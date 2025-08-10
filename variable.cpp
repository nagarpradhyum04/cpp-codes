#include<iostream>
using namespace std;

int main ()
{
	int max,a,b,c;
	cout<<"enter the value";
	cin>>a>>b>>c;
	if (a>b)
	max=a;
	else 
	max=b;
	if (c>max)
	max=c;
	cout<<max;
	return 0;
}
