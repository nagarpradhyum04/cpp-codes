#include<iostream>
using namespace std;
int main(){
    int i,j,k,n,mid;
    cout<<"enter the value";
    cin>>n;
    if(n%2==0)
    n=n+1;
    mid=n/2+1;
    for(i=1;i<=mid;i++){
    for(j=1;j<=mid-i;j++)
    cout<<" ";
    for(k=1;k<=n;k++)
    if(k==1 || k==n)
    cout<<"*";
    else
    cout<<" ";
    cout<<endl;    
    }
    for(i=mid-1;i>=1;i--){
    for(j=1;j<=mid-i;j++)
    cout<<" ";
    for(k=1;k<=n;k++)
    if(k==1 || k==n)
    cout<<"*";
    else
    cout<<" ";
    cout<<endl;
    } 
    return 0;
}