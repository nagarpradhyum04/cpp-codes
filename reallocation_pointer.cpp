#include<iostream>
using namespace std;
int main(){
    int *ip,n,i,m;
    n=6;
    m=10;
    ip=(int*)malloc(n*sizeof(int));
    if(ip==NULL){
        cout<<"memory allocation failure";
        return 0;
    }
    for(i=1;i<=n;i++){
    cout<<"enter the value";
    cin>>*ip;
    ip++;}
    ip=ip-n;
    ip=(int*)realloc(ip,m*sizeof(int));
    if(ip==NULL){
        cout<<"memory allocation failure";
        return 0;
    }
    for(i=n;i<=m;i++){
    cout<<"enter the value";
    cin>>*ip;
    ip++;}
    ip=ip-m;
    for(i=1;i<=m;i++){
        cout<<*ip<<endl;
        ip++;
    }
    free(ip);
    return 0;
}