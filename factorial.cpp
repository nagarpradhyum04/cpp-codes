#include<iostream>
using namespace std;

int main(){
	long long int n,i,result;
	cout<<"enter the value";
	cin>>n;
	result=1;
	for(i=1;i<=n;i=i+1){
		result=result*i;}
	cout<<result<<endl;
	return 0;
	}

