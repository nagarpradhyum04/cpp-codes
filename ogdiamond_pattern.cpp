#include<iostream>
using namespace std;
int main(){
    int spc,row,str,spcl,socl,n;
    cout<<"enter the value";
    cin>>n;
    for(row=1;row<=n;row++){
    for(spc=1;spc<=n-row;spc++)
    cout<<" ";
    for(str=1;str<=(2*row-1);str++)
    cout<<"*";
    cout<<endl;
}
    for(row=n-1;row>=1;row--){
    for(spc=1;spc<=(n-row);row++)
    cout<<" ";
    for(str=1;str<=(2*row-1);str++)
    cout<<"*";
    cout<<endl;
}
return 0;
}