#include<iostream>
using namespace std;
int main(){
    int n,i,j,c;
    cout<<"enter the value of n";
    cin>>n;
    int arr[n]; 
    for(i=0;i<n;i++){
        cout<<"enter the element of array ";
        cin>>arr[i];
    }
    i=0;
    j=n-1;
    while(i!=j){
    if(arr[i]==0)
    i++;
    else if(arr[j]==1)
    j--;
    else if(arr[i]==1 && arr[j]==0){
        c=arr[i];
    arr[i]=arr[j];
    arr[j]=c;
    i++;
    j--;}}
    for(i=0;i<n;i++)
    cout<<arr[i]<<endl;
    return 0;
}