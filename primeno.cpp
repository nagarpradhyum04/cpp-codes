#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	long long int num,prime,i,flag;
	cout<<"enter the value of num";
	cin>>num;
	flag=0;
	for(i=2;(i<=sqrt(num))&&(flag==0);i++){
	if(num%i==0)
	flag=1;}
	if(flag==0)
	cout<<"no. is prime";
	else 
	cout<<"no. is not prime";
	return 0;
}
