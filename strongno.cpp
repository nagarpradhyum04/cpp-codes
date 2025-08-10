#include<iostream>
using namespace std;
int main ()
{
	long long int num,dig,rslt,sum,i,copy;
	cout<<"enter the no";
	cin>>num;
	sum=0;
	copy=num;
	while(num!=0){
	dig=num%10;
	num=num/10;
	rslt=1;
	for(i=1;i<=dig;i++){
	rslt=rslt*i;}
	sum=sum+rslt;
	}
	if(copy==sum)
	cout<<"yes it is strong no";
	else 
	cout<<"no it is strong no";	
	return 0;
}
