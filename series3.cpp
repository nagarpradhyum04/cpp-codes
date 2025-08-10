#include<iostream>
using namespace std ;

int main()
{
	int n,a,d,i,c;
	cout<<"enter the number";
	cin>>n;
	a=110;
	d=110;
	for(i=1;i<n;i++){
	c=a+(i-1)*d;
	cout<<c<<endl;}
	return 0; 
}
