#include<iostream>
using namespace std;
int main()
{
	int num,i,sum;
	cout<<"enter the value";
	cin>>num;
	sum=0;
	for(i=1;i<=num/2;i++){
	if (num%i==0)
    sum=sum+i;
}
	if (num==sum)
	cout<<"the no is perfect";
	else if (num>sum)
	cout<<"the no is deficent";
	else 
	cout<<"the no is abundant";
    return 0;
}
