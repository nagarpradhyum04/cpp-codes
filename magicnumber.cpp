#include<iostream>
using namespace std;
int main()
{
	int num,dig,mul,sum;
	cout<<"enter the value";
	cin>>num;
	sum=0;
	mul=1;
	while (num!=0){
	dig=num%10;
	num=num/10;
	mul=mul*dig;
	sum=sum+dig;
	dig=num%10;}
	if (mul==sum)
	cout<<"yes";
	else
    cout<<"no";
    return 0;
}
