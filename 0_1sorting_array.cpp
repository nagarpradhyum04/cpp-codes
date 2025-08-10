#include<iostream>
using namespace std;
int main(){
    int n,count,i;
    cout<<"enter the value";
    cin>>n;
    count=0;
    int arr[n];
    for(i=0;i<n;i++){
    cout<<"enter the value ";
    cin>>arr[i];
    if(arr[i]==0)
    count++;
}
    for(i=0;i<count;i++)
    arr[i]=0;
    for(i=count;i<n;i++)
    arr[i]=1;
    for(i=0;i<n;i++)
    cout<<arr[i]<<endl;
    return 0;
}
