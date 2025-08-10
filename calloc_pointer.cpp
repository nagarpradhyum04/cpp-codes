#include<iostream>
using namespace std;
int main(){
    int *ip,i,n;
    n=6;
    ip=(int*)calloc(n,sizeof(int));
    if(ip==NULL){
        cout<<"memory allocation failure";
        return 0;
    }
    for(i=1;i<=n/2;i++){
        cout<<"enter the value";
        cin>>*ip;
    ip++;
    }
    ip=ip-n/2;
    for(i=1;i<=n;i++){
    cout<<*ip<<endl;
    ip++;
    }
    free(ip);
    return 0;
}