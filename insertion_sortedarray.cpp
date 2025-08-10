#include<iostream>
using namespace std;
int main(){
    int n,i,key,arr[50],idx,flag;
    cout<<"enter the value of n";
    cin>>n;
    for(i=0;i<n;i++){
    cout<<"enter the element of array";
    cin>>arr[i];}
    cout<<"enter the value for insert";
    cin>>key;
    flag=0;
    for(i=0;i<n&&flag==0;i++){
    if(arr[i]>key){
    idx=i;
flag=1;}}
    for(i=n;i>idx;i--)
    arr[i]=arr[i-1];
    arr[idx]=key;
    for(i=0;i<n+1;i++)
    cout<<arr[i]<<endl;
    return 0;
}