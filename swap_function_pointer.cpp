#include<iostream>
using namespace std;
void swap (int*,int*);
int main(){
    int a,b;
    a=10;
    b=30;
    swap(&a,&b);
    cout<<a<<" "<<b;
}
void swap (int *a,int *b){
    int c;
    c=*a;
    *a=*b;
    *b=c;
}