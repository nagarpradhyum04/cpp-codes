#include<iostream>
#include<math.h>
using namespace std;

int main(){
	float num,i,dig,x,sum;
	cout<<"enter the value";
	cin>>num>>x;
	sum=1;
for(i=2;i<=x;i++){
dig=pow(num,i)/i;
//cout<<dig<<"+";
sum=sum+dig;
cout<<num<<"^"<<i<<"/"<<i<<"+" ;}

cout<<"1"<<"="<<sum;
return 0;
}
