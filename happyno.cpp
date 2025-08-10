#include<iostream>
using namespace std;
int main (){
	int n,dig,sum,copy;
	cout<<"enter the value";
	cin>>n;
	//num=n*n;
	while(n!=1 && n!=4){
	sum=0;
	copy=n;
    while(copy!=0){
	dig=copy%10;
	sum=sum+dig*dig;
	copy=copy/10;
	}
	n=sum;
	cout<<n<<" ";}
    return 0;
}
