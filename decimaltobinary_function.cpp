#include<iostream>
#include<cmath>
using namespace std;
int d2b (int);
int main(){
    int n;
 cout<<"enter the value of n";
 cin>>n;
 cout<<d2b(n);
 return 0;
}
int d2b (int n){
    int dig,m,sum,dig2,r;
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
return r;
    }
