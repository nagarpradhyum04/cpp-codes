#include<iostream>
#include<cmath>
using namespace std;
int main (){
	int ni,nf,i,j,c;
	cout<<"enter the no";
	cin>>ni>>nf;
	for(i=ni;i<=nf;i++){
		c=0;
	for(j=2;j<=nf;j++){
	if(i%j==0)
	c++;
}
if(c==1)
cout<<i<<" ";}
	return 0;
}
