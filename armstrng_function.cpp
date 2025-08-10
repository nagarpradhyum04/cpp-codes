#include<iostream>
#include<cmath>
using namespace std;
int armstrng(int);
int main(){
    int n;
    cout<<"enter the value of n";
    cin>>n;
    if(armstrng(n)==1)
    cout<<"no is armstrong";
    else 
    cout<<"no is not armstrong";
}
int armstrng (int n){
    double sum;
    int copy;
    double dig,count;
    count=0;
    copy=n;
    sum=0;
    while(n!=0){
    n=n/10;
    count++;}
    n=copy;
    while(copy!=0){
	dig=copy%10;
	copy=copy/10;
	sum=sum+pow(dig,count);}
    if(n==sum)
    return 1;
    else 
    return 0;
    
}