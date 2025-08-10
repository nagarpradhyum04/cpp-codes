#include<iostream>
using namespace std;
int main(){
    int n,i,j,k,l,m,o,a,b;
    cout<<"enter the value of n";
    cin>>n;
    if(n%2==0){
    n=n+1;}
    a=(n+1)/2;
    for(i=1;i<=a;i++){
    for(j=1;j<=a-i;j++)
    cout<<" ";
    for(k=1;k<=(2*i)-1;k++)
    cout<<"*";
    cout<<endl;}
     b=n/2;
    for(l=b;l>=1;l--){
    for(m=0;m<=b-l;m++)
    cout<<" ";
    for(o=1;o<=2*l-1;o++)
    cout<<"*";
    cout<<endl;}
   
return 0;
}