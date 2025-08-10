#include<iostream>
using namespace std;
int main(){
    int idx,i,key,flag,n;
    cout<<"enter the size of arry";
    cin>>n;
    int arr[n];
    for(i=0;i<n;i++)
    {
        cout<<"enter"<<i+1<<"value";
        cin>>arr[i];}
    cout<<"enter the value to search";
    cin>>key;
    flag=0;
    for(i=0;i<n;i++){
    if(arr[i]==key){
    flag=1;
    idx=i;}
    }
    if(flag==1)
    cout<<"yes element is present in arry "<<idx;
    else
    cout<<"not found in arry";
return 0;
}