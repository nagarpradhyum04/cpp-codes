#include<iostream>
using namespace std;
int sum (int);
int main(){
    int n;
    cin>>n;
    cout<<"the result "<<sum(n);
    return 0;
}
int sum(int n){
    if(n/10==0)
    return n;
    return ((n%10)+sum(n/10));
}