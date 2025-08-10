#include<iostream>
using namespace std;
int main (){
	int ni,nf,i,dig,rslt,sum,j;
	cout<<"enter the no";
	cin>>ni>>nf;
	for(i=ni;i<=nf;i++){
	sum=0;
	while(i!=0){
	dig=i%10;}
	rslt=1;
	for(j=1;j<=dig;j++){
	rslt=rslt*i;
	sum=sum+rslt;}}
	cout<<sum;
	return 0;
}
