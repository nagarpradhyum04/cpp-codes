#include<iostream>
using namespace std;

int main (){
	int num,flag,n,dig1,dig2;
	cout<<"enter the value";
	cin>>n ;
	num=n*n ;
	flag=0;
	while(n!=0){
	dig1=n%10;
	dig2=num%10;
	n=n/10;
	num=num/10;
	if(dig1!=dig2)
	flag=1;}
	if (flag=0)
	cout<<"yes number is automorphic";
	else 
	cout<<"no number is not automorphic";
	return 0;
}

