#include<iostream>
#include<cmath>
using namespace std;
int main (){
	int n,dig,count,copy,sum;
	cout<<"enter the value";
	cin>>n;
	copy=n;
	count=0;
	sum=0;
	while(n!=0){
	n=n/10;
	count++;}
	n=copy;
	while(copy!=0){
	dig=copy%10;
	copy=copy/10;
	sum=sum+pow(dig,count);}
    if(n==sum)
    cout<<"the no is armstrong";
	else 
	cout<<"not a armstrong no";
	return 0;
}
