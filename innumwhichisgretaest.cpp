#include<iostream>
using namespace std;

int main ()
{
	long long int num,dig,max;
	cout<<"enter the value";
	cin>>num;
	max=0;
	while (num!=0){
	dig=num%10;
	num=num/10;
	if(dig>max)
	max=dig;}
	cout<<max;
	return 0;
} 
