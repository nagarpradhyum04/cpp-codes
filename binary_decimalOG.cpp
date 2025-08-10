#include<iostream>
#include<cmath>
using namespace std;
int main(){
	int n,dig,i,sum;
	cout<<"enter the bianry no.";
	cin>>n;
	i=0;
	sum=0;
	while(n!=0){
	dig=n%10;
	n=n/10;
	sum=sum+dig*(pow(2,i));
	i++;}
	cout<<sum;
	return 0;
}
