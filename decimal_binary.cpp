#include<iostream>
#include<cmath>
using namespace std;
int main()
{
int n,dig,m,sum,dig2,r;
cout<<"enter decimal no.";
cin>>n;
m=0;
while(n!=0){
dig=n%2;
n=n/2;
m=m*10+dig;
}
r=0;
while(m!=0){
dig2=m%10;
m=m/10;
r=r*10+dig2;}
cout<<r;
return 0;
}
