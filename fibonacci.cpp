#include<iostream>
using namespace std;
int main (){
	int f,s,t,n,i;
	cout<<"Enter the value";
	cin>>n;
	f=0;
	s=1;
	if(n==0)
	cout<<" ";
	else if(n==1)
	cout<<f;
	else
	cout<<f<<" "<<s<<" ";
	for(i=2;i<n;i++){
	t=f+s;
	f=s;
	s=t;
	cout<<t<<" ";}
	return 0;
}
