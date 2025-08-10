#include<iostream>
using namespace std;

int main()
{
	int a,b;
    cout<<"enter the value of a and b";
	cin>>a>>b;
	a=a+b;
	b=a-b;
	a=a-b;
	cout<<"the result of a and b"<<a<<" "<<b;
	return 0;
}
