#include<iostream>
#include<cmath>
using namespace std;
int main (){
	int binary,decimal,n,i,dig;
	cout<<"enter the value";
	cin>>binary;
	int sum=0;
	while(binary!=0){
	dig=binary%10;
	binary=binary/10;
	i=0;
	i=i+1;
	n=dig*pow(2,i);
    sum=sum+n;
}
cout<<sum;
return 0;
}
