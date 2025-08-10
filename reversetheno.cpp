#include<iostream>
using namespace std;
int main()
{
    long int number,dig;
	cout<< "enter the value ";
	cin>>number;
	while(number!=0){
    dig=number%10;
	number=number/10;	
	cout<<dig;
	}
	return 0;
	}
