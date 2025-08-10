#include<iostream>
using namespace std;

int main(){
	int n,i,sum,a;
	cout<<"enter the no you wanna add";
	cin>>n;
	sum=0;
	for(i=1;i<=n;i=i+1){
		cout<<"enter"<<i<<"no";
		cin>>a;
		sum=sum+a;}
	cout<<sum <<endl;
	return 0;
	
	}

