#include<iostream>
using namespace std;

int main ()
{
	int a,S,M,H,m;
	cout<<"enter your time in secound";
	cin>>a;
	S=a%60;
	m=a/60;
	M=m%60;
	H=m/60;
	cout<<"the time in HH:MM:SS"<<H<<":"<<M<<":"<<S;
	return 0;
}
