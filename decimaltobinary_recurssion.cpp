#include<iostream>
using namespace std;
int d2b(int);
int main(){
    int n;
    cin>>n;
    cout<<d2b(n);
    return 0;
}
int d2b(int n){
    if(n==0)
    return 0;
    return ((n%2)+10*d2b(n/2));
}