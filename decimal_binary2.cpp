#include<iostream>
using namespace std;
int main()
{
int n,dig,m,r;
cout<<"enter decimal no.";
cin>>n;
m=0;
while(n!=0){
dig=n%2;
n=n/2;
m=m+dig*r;
r=r*10;}
cout<<m;
return 0;
}
