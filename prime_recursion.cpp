#include<iostream>
using namespace std;
int prime(int,int);
int main(){
    int n;
    cin>>n;
    if(prime(n,n/2)==1)
    cout<<"no is prime";
    else 
    cout<<"no is not a prime";
    return 0;
}
int prime (int n,int m){
    if (m==1)
    return (1);
    if(n%m==0)
        return (0);
        return prime(n,m-1);
}