#include<iostream>
using namespace std;
int GCD (int,int);
int main(){
 int a,b,c;
 cin>>a>>b;
 cout<<"GCD is "<<GCD(a,b);
 return 0;
}
int GCD(int a, int b){
    if(b==a)
    return a;
    if(a>b)
    return GCD(a-b,b);
    return GCD(a,b-a);
}