#include<iostream>
using namespace std;
int main (){
	int n1,n2,lcm,i,flag;
	cout<<"enter the value";
	cin>>n1>>n2;
    if (n1>n2){
	n1=n1+n2;
	n2=n1-n2;
	n1=n1-n2;
	}
    flag=0;
	for(i=n2;(i<=(n1*n2)) && (flag==0);i=i+n2){
	if (i%n1==0){
    lcm=i;
    flag=1;}
	}
    
	cout<<lcm;

	return 0;
	}
