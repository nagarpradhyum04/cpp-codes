#include<iostream>
using namespace std;

int main()
{
	long int num,dig,sum,mul;
	cout<<"enter the value";
	cin>>num;
	sum=0;
	mul=1;
	while(num!=0){
	dig=num%10;
	num=num/10;
	if (dig%2==0)
	mul=mul*dig;
//	cout<<mul<<endl;
	else
	sum=sum+dig;
//	cout<<sum<<endl;}
	}
	cout<<mul<<endl<<sum;
	return 0;
}
