#include<iostream>
using namespace std;
int main (){
    int i,n,max;
    cout<<"entern the value";
    cin>>n;
    int arr[n];
    for(i=0;i<n;i++){
        cout<<"entr the value";
        cin>>arr[i];
    }
    max=arr[0];
    for(i=1;i<n;i++){
    if(arr[i]>max){
    max=arr[i];
    }}
    cout<<"max valaue is "<<max;
    return 0;
}