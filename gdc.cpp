#include<iostream>
using namespace std;
int main (){
	int n1,n2,gcd,i;
	cout<<"enter the value";
	cin>>n1>>n2;
    if (n1>n2){
	n1=n1+n2;
	n2=n1-n2;
	n1=n1-n2;
	}
	for(i=2;i<=n1;i++){
    if ((n1%i==0) && (n2%i==0))
    gcd=i;}
    cout<<"the gcd value"<<gcd;
	return 0;
	}
