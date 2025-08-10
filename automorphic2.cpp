#include<iostream>
using namespace std;
int main(){
	int num,divisor,n,copy,c,flag;
	cout<<"enter the value of n";
	cin>>n;
	num=n*n;
	copy=n;
	divisor=1;
	flag=0;
	while(n!=0){
	divisor=divisor*10;
	n=n/10;
}
	if(num%divisor==copy)
	cout<<"auto";
	else
	cout<<"not";
	return 0;
}

