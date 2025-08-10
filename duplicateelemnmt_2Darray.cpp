#include<iostream>
using namespace std;
int main(){
    int i,j,r,c;
    cout<<"enter the value of r";
    cin>>r;
    c=2;
    int arr[r][c];
    for(i=0;i<r;i++){
        arr[i][1]=0;
        cout<<"enter the value";
    cin>>arr[i][0];}
    cout<<"duplicate value are ";
    for(i=0;i<r;i++){
        if(arr[i][1]!=1){

        for(j=i+1;j<r;j++){
            if(arr[i][0]==arr[j][0]&&arr[j][1]==0){
                arr[i][1]=1;
                arr[j][1]=1;
                cout<<arr[i][0]<<" ";}
            }
        }}
    return 0;
}    