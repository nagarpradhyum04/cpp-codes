#include<iostream>
using namespace std;
 int main(){
 	int num,sum,i,length;
 	cout<<"enter the value of length";
 	cin>>length;
 	sum=0;
 	num=9;
 	for(i=1;i<=length;i++){
 	cout<<num<<" ";
 	sum=sum+num;
 	num=num*10+9;}
 	cout<<"the sum of series ="<<sum;
 	return 0;
 }
