#include<iostream>
using namespace std;
int main ()
{
int num,i,dig,a;
	cout<<"enter the value";
	cin>>num;
	for(i=2;i<=num/2;i++){
		dig=num%10;
		if(dig%i!=0)
		dig=num;
		else
        dig=a;
	}
	cout<<"the no is prime"<<num;
	return 0;	
}
 
