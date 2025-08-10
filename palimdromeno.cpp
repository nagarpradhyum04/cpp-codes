#include<iostream>
using namespace std;
int main(){
	int n,dig,copy,m;
	cout<<"enter the value";
	cin>>n;
    copy=n;
	m=0;
	while(n!=0){
	dig=n%10;
	n=n/10;
	m=m*10+dig;}
	if(m==copy)
	cout<<"yes";
	else 
	cout<<"no";
	return 0;
}
