#include<iostream>
using namespace std;
int main (){
	int n,bp,i,j,sum;
	float Eav,Oav;
	cout<<"enter the value";
	cin>>n>>bp;
	for(i=2;i<=bp;i=i+2){
	cout<<i<<" ";
	sum=sum+i;}
    Eav=sum/bp;
	if(bp%2!=0){
	for(j=bp;j<=n;j=j+2){
	sum=0;
	cout<<j<<" ";
	sum=sum+j;}
	Oav=sum/n-bp;
	}else {
	for(j=bp+1;j<=n;j=j+2){
	cout<<j<<" ";
	sum=0;
	sum=sum+j;}
	Oav=sum/n-bp;}
	cout<<endl<<"average of even"<<2*Eav;
	cout<<endl<<"average of odd"<<Oav;
	return 0;
}
