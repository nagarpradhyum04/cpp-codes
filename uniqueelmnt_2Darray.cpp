#include<iostream>
using namespace std;
int main(){
    int r,c,i,j;
    cout<<"enter the value of r and c";
    cin>>r;
    c=2;
    int arr[r][c];
    for(i=0;i<r;i++)
    arr[i][1]=0;
    for(i=0;i<r;i++){
    cout<<"enter the value";
    cin>>arr[i][0];
}
for(i=0;i<r;i++){
    for(j=i+1;j<r;j++)
if(arr[i][0]==arr[j][0]){
arr[i][1]=1;
arr[j][1]=1;}
}
for(i=0;i<r;i++){
if(arr[i][1]==0)
cout<<arr[i][0]<<endl;}
return 0;
}