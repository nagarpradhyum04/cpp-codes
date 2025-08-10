#include<iostream>
using namespace std;
int main(){
    int *ip,n,i,max;
    n=5;
    ip=(int*)malloc(n*sizeof(int));
    if(ip==NULL){
        cout<<"memory allocation failure";
        return 0;
    }
    for(i=1;i<=5;i++){
    cout<<"enter the value "<<i<<" ";
    cin>>*ip;
    ip++;}
    ip=ip-n;
    max=*ip;
    for(i=1;i<=n;i++){
    if(*ip>max){
    max=*ip;
    }
    ip++;}
    cout<<"max value is "<<max;
    return 0;
}