#include<iostream>
using namespace std;
int main (){
    int arr[50],i,n,idx,flag,dlt;
    cout<<"valaue of n";
    cin>>n;
    for(i=0;i<n;i++){
    cout<<"enter the array element";
    cin>>arr[i];
}
cout<<"enter the value";
cin>>dlt;
flag=0;

   for(i=0;i<n&&flag==0;i++){
    if(arr[i]==dlt){
    idx=i;
    flag=1;
   }}
   if(flag==0)
   cout<<"element not present";
   for(i=idx;i<n;i++)
   arr[i]=arr[i+1];
   for(i=0;i<n-1;i++)
   cout<<arr[i]<<endl;
   return 0;
}