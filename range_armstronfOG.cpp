#include<iostream>
#include<cmath>
using namespace std;
int main ()
{
	int ni,nf,count,dig,i,sum,copy;
	cout<<"enter the value";
	cin>>ni>>nf;
	for(i=ni;i<=nf;i++){
	copy=i;
	count=0;
	sum=0;
	while(copy!=0){
	copy=copy/10;
	count++;}
	copy=i;
	while(copy!=0){
	dig=copy%10;
	copy=copy/10;
	sum=sum+pow(dig,count);}
	if(i==sum)
	cout<<i<<" ";}
	return 0;
	
}
